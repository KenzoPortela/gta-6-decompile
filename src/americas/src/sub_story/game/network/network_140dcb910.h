#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#define s_140dcbc20_0 s_140004b40_0

#define FD_SLOTS_class_146301060 FD_SLOTS_class_146301be0
struct class_146301060_vtbl { FD_SLOTS_class_146301060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301060_vtbl) == 56, "");
#define FD_FIELDS_class_146301060 FD_FIELDS_class_146301be0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[80]; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[7]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[8]; \
            uint32_t f0x9c_32; \
            union { uint64_t f0xa0_64; struct class_146301060 *f0xa0_p; }; \
            uint8_t _pad_0xa8[24]; \
            uint64_t f0xc0_64;  \
            union { uint64_t f0xc8_64; struct class_146301060 *f0xc8_p; }; \
            uint8_t _pad_0xd0[8]; \
            uint64_t f0xd8_64;  \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64;  \
            uint8_t _pad_0xf0[192]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[12]; \
            uint64_t f0x1c0_64;  \
            uint8_t _pad_0x1c8[1304]; \
            uint8_t f0x6e0_8; \
            uint8_t f0x6e1_8; \
            uint8_t _pad_0x6e2[38]; \
            uint64_t f0x708_64; \
            uint8_t _pad_0x710[8]; \
            uint64_t f0x718_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[424]; \
            uint64_t f0x1b0_64; \
            uint8_t _pad1_0x1b8[1320]; \
            uint16_t f0x6e0_16; \
        }; \
    };
struct class_146301060 { union { struct class_146301060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301060 
#ifdef __cplusplus
int32_t vf1(struct s_140003340_34 *a2); int8_t vf3(struct s_141739c80_32 *a2); struct class_146301060 * ctor(struct s_14006be10_32 *a2); struct class_146301060 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140003340_34 *a2, struct s_1419b0140_32 *a3); uint64_t vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301060) == 1824, "");
struct s_140dcbc20_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[7];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[31];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbc20_32) == 98, "");
#define s_140dcbac0_0 class_146301060

struct class_146301060;
struct s_140004b40_0;

extern uint8_t g_147bb4978[];

void sub_140dcbac0(struct class_146301060 *a1);
uint64_t sub_140dcbc20(struct s_140dcbc20_0 *a1);

#ifdef __cplusplus
}
#endif
