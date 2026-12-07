#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146701b30 FD_SLOTS_class_1463cd890
struct class_146701b30_vtbl { FD_SLOTS_class_146701b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146701b30_vtbl) == 392, "");
#define FD_FIELDS_class_146701b30 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[7]; \
            uint64_t f0xb8_64; \
            uint8_t _pad_0xc0[16]; \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[7]; \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[16]; \
            uint64_t f0x100_64;  \
            uint32_t f0x108_32; \
            uint64_t f0x10c_64; \
            uint8_t _pad_0x114[4]; \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[3]; \
            uint8_t f0x11c_8; \
            uint8_t _pad_0x11d[3]; \
            uint64_t f0x120_64; \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint8_t _pad_0x140[4]; \
            uint32_t f0x144_32; \
            uint8_t f0x148_8; \
            uint8_t f0x149_8; \
            uint8_t f0x14a_8; \
            uint8_t f0x14b_8; \
            uint8_t f0x14c_8; \
            uint8_t f0x14d_8; \
            uint8_t f0x14e_8; \
            uint8_t _pad_0x14f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint8_t _pad1_0x9c[117]; \
            uint64_t f0x111_64; \
            uint8_t _pad1_0x119[3]; \
            uint32_t f0x11c_32; \
            uint8_t _pad1_0x120[16]; \
            uint64_t f0x130_64;  \
            uint8_t _pad1_0x138[16]; \
            uint32_t f0x148_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x98[128]; \
            uint64_t f0x118_64; \
            uint8_t _pad2_0x120[43]; \
            uint32_t f0x14b_32; \
        }; \
    };
struct class_146701b30 { union { struct class_146701b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146701b30 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(struct s_144c3df10_1 *a2); int32_t vf7(); int8_t vf36(struct s_140051d40_34 *a2, uint64_t a3); struct class_146701b30 * ctor(uint64_t a2); struct class_146701b30 * deleting_dtor(uint32_t a2); uint64_t sub_144c7f5f0(struct s_140001440_32 *a2, struct s_1401eb240_34 *a3); uint64_t vf16(); uint64_t vf3(struct s_14003d350_40 *a2, uint8_t a3); uint64_t vf44(); void dtor(); void sub_144c7e820(uint32_t a2, struct s_140003340_34 *a3, uint32_t a4); void sub_144c7eb70(uint32_t a2, struct s_144c7eb70_2 *a3); void sub_144c7ee30(struct s_140001440_32 *a2, struct s_1400016d0_33 *a3); void sub_144c7f270(struct s_144891d60_0 *a2, uint32_t a3); void sub_1458f7ed0(uint8_t a2); void sub_1458fe6b0(void *a2); void sub_1458fe740(struct s_140003340_34 *a2, void *a3); void sub_145a774d0(struct s_144891d60_0 *a2, uint32_t a3); void vf40(struct s_14012e780_1 *a2, uint32_t a3); void vf42(struct s_14012e780_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146701b30) == 336, "");
#define s_141c16ad0_0 class_146701b30

#define s_141c16ad0_0 class_146701b30
struct class_146701b30;

uint64_t sub_141c16ad0(struct s_141c16ad0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
