#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_140f0f7a0_33 s_14047fa70_0
#define s_140f0f7a0_32 s_140001440_32
#define s_140f0f990_32 s_140001440_32
#define s_140f0f990_33 s_140e0d7f0_33
#define s_140f0f990_34 s_140e0d7f0_33

#define FD_SLOTS_class_1465ced60 FD_SLOTS_class_14647ba30
struct class_1465ced60_vtbl { FD_SLOTS_class_1465ced60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ced60_vtbl) == 88, "");
#define FD_FIELDS_class_1465ced60 FD_FIELDS_class_14647ba30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[224]; \
            uint64_t f0x100_64; \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint16_t f0x114_16; \
            uint8_t _pad_0x116[46]; \
            uint64_t f0x144_64; \
            uint8_t _pad_0x14c[4]; \
            uint64_t f0x150_64; \
            uint8_t f0x158_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[4]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_1465ced60 { union { struct class_1465ced60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ced60 
#ifdef __cplusplus
int8_t vf5(); struct class_1465ced60 * ctor(void *a2, struct class_1465d8620 *a3); struct class_1465ced60 * vf3(uint32_t a2); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ced60) == 345, "");
struct s_140f0f7a0_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f7a0_34) == 7864, "");
struct s_140f0f7a0_35 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[744];
    uint32_t f0x3d4_32;
    uint8_t _pad_0x3d8[175];
    uint8_t f0x487_8;
    uint8_t f0x488_8;
    uint8_t f0x489_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f7a0_35) == 1162, "");
#define s_140f0f990_0 class_1465ced60

struct class_1465ced60;

struct class_1465ced60 *sub_140f0f980(struct class_1465ced60 *a1, void *a2);
uint64_t sub_140f0f990(struct class_1465ced60 *a1);

#ifdef __cplusplus
}
#endif
