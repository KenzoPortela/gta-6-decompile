#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_144c73470.h"

#define FD_SLOTS_class_1467117f0 FD_SLOTS_class_1467114d0
struct class_1467117f0_vtbl { FD_SLOTS_class_1467117f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467117f0_vtbl) == 392, "");
#define FD_FIELDS_class_1467117f0 FD_FIELDS_class_1467114d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x100_8; \
            uint8_t f0x101_8; \
            uint8_t f0x102_8; \
            uint8_t f0x103_8; \
            uint8_t f0x104_8; \
            uint8_t f0x105_8; \
            uint8_t f0x106_8; \
            uint8_t f0x107_8; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
            union { uint64_t f0x110_64; struct class_1463c0040 *f0x110_p; }; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x100_16; \
            uint8_t _pad1_0x102[2]; \
            uint16_t f0x104_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x100_64; \
        }; \
    };
struct class_1467117f0 { union { struct class_1467117f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467117f0 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(struct s_14023cbc0_0 *a2); int8_t sub_145b96780(struct s_14023cbc0_0 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4); struct class_1467117f0 * deleting_dtor(uint32_t a2); struct s_14062a410_0 * vf16(); uint64_t vf44(); void dtor(); void sub_144c73e10(void *a2, uint8_t a3); void sub_144c740e0(struct s_14023cbc0_0 *a2); void sub_145b96880(struct s_1400016d0_33 *a2); void vf13(); void vf33(uint8_t a2); void vf40(struct s_14023cbc0_0 *a2, uint32_t a3); void vf41(struct s_14023cbc0_0 *a2, uint32_t a3); void vf42(struct s_14023cbc0_0 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467117f0) == 304, "");
struct s_144890840_0 {
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint32_t f0x3ec_32;
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144890840_0) == 1016, "");

struct class_1467117f0;
struct s_144890840_0;

void sub_144890840(struct s_144890840_0 *a1, struct class_1467117f0 *a2);

#ifdef __cplusplus
}
#endif
