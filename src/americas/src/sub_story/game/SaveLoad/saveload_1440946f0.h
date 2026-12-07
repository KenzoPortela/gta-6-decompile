#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"

#define FD_SLOTS_class_1465a3960 FD_SLOTS_class_1465a3800
struct class_1465a3960_vtbl { FD_SLOTS_class_1465a3960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3960_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3960 FD_FIELDS_class_1465a3800 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465a3960 { union { struct class_1465a3960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3960 
#ifdef __cplusplus
struct class_1465a3960 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3960) == 40, "");

struct class_1465a3960;

extern const uint8_t g_1465a3960[];

struct class_1465a3960 *sub_1440946f0(void);
void sub_144094750(uint64_t a1, struct class_1465a3960 *a2);

#ifdef __cplusplus
}
#endif
