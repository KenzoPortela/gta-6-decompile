#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"

#define FD_SLOTS_class_1465a3860 FD_SLOTS_class_1465a3800
struct class_1465a3860_vtbl { FD_SLOTS_class_1465a3860 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3860_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3860 FD_FIELDS_class_1465a3800 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[10]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1465a3860 { union { struct class_1465a3860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3860 
#ifdef __cplusplus
struct class_1465a3860 * deleting_dtor(uint32_t a2); struct s_140150ab0_32 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3860) == 40, "");

struct class_1465a3860;

extern const uint8_t g_1465a3860[];

struct class_1465a3860 *sub_1440967d0(void);
void sub_144096830(uint64_t a1, struct class_1465a3860 *a2);

#ifdef __cplusplus
}
#endif
