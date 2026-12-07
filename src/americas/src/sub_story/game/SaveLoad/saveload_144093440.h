#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"

#define FD_SLOTS_class_1465a3a00 FD_SLOTS_class_1465a3800
struct class_1465a3a00_vtbl { FD_SLOTS_class_1465a3a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3a00_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3a00 FD_FIELDS_class_1465a3800 \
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
struct class_1465a3a00 { union { struct class_1465a3a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3a00 
#ifdef __cplusplus
struct class_1465a3a00 * deleting_dtor(uint32_t a2); struct s_1402a6b50_0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3a00) == 40, "");

struct class_1465a3a00;

extern const uint8_t g_1465a3a00[];

struct class_1465a3a00 *sub_144093440(void);
void sub_1440934a0(uint64_t a1, struct class_1465a3a00 *a2);

#ifdef __cplusplus
}
#endif
