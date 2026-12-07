#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_141788d70_1 s_140004850_16
#define s_141788d70_32 s_140135120_38
#define s_141788d70_33 s_1407ab1e0_34
#define s_141788d70_36 s_140082520_32

#define FD_SLOTS_class_1466841e0 FD_SLOTS_class_146687200
struct class_1466841e0_vtbl { FD_SLOTS_class_1466841e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466841e0_vtbl) == 504, "");
#define FD_FIELDS_class_1466841e0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x108_64;  \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint64_t f0x118_64;  \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            union { uint64_t f0x128_64; struct class_14671af50 *f0x128_p; }; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint64_t f0x138_64;  \
            uint8_t _pad_0x140[8]; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint64_t f0x158_64; \
            uint8_t f0x160_8; \
            uint8_t _pad_0x161[7]; \
            uint64_t f0x168_64;  \
            uint8_t _pad_0x170[8]; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
            uint64_t f0x180_64;  \
            uint64_t f0x188_64; \
            uint32_t f0x190_32; \
            uint8_t _pad_0x194[20]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[4]; \
            uint64_t f0x1b0_64;  \
            uint64_t f0x1b8_64; \
            uint32_t f0x1c0_32; \
            uint8_t _pad_0x1c4[4]; \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint64_t f0x1d8_64; \
            uint64_t f0x1e0_64; \
            uint32_t f0x1e8_32; \
            uint8_t _pad_0x1ec[4]; \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint64_t f0x1f8_64; \
            uint32_t f0x200_32; \
            uint32_t f0x204_32; \
            uint32_t f0x208_32; \
            uint32_t f0x20c_32; \
            uint32_t f0x210_32; \
            uint32_t f0x214_32; \
            uint32_t f0x218_32; \
            uint32_t f0x21c_32; \
            uint16_t f0x220_16; \
            uint8_t _pad_0x222[2]; \
            uint32_t f0x224_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[200]; \
            uint64_t f0x1d0_64; \
            uint8_t _pad1_0x1d8[56]; \
            uint64_t f0x210_64; \
            uint8_t _pad1_0x218[9]; \
            uint8_t f0x221_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x108[268]; \
            uint64_t f0x214_64; \
        }; \
    };
struct class_1466841e0 { union { struct class_1466841e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466841e0 
#ifdef __cplusplus
int32_t vf9(); int8_t sub_14488d9c0(); int8_t sub_14488dfc0(int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_1466841e0 * ctor(uint64_t a2); struct class_1466841e0 * deleting_dtor(uint32_t a2); uint64_t vf43(struct s_140004850_16 *a2); void sub_14488dd10(uint128_t a2); void vf22(struct s_14488d0e0_1 *a2); void vf28(); void vf49(); void vf5(); void vf53(struct s_14023cbc0_0 *a2, uint32_t a3); void vf55();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466841e0) == 552, "");
struct s_141788d70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1256];
    uint64_t f0x4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788d70_34) == 1272, "");
struct s_141788d70_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788d70_35) == 16, "");

struct class_1466841e0;
struct s_140004850_16;


#ifdef __cplusplus
}
#endif
