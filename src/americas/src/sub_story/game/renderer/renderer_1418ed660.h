#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#define s_1418ed8d0_32 s_1400704c0_1
#define s_1418ed660_1 s_1402d9960_2
#define s_1418ed8d0_1 s_1418ed660_1
#define s_1418ed8d0_2 s_1418ed660_2
#define s_1418ed660_32 s_140014c20_0
#define s_1418ed660_33 s_140014c20_0
#define s_1418ed8d0_33 s_1400065c0_32
#define s_1418ed8d0_34 s_140014c20_0
#define s_1418ed8d0_35 s_140014c20_0
#define s_1418ed8d0_36 s_140057810_32
#define s_1418ed8d0_37 s_140014c20_0
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_14647a620 FD_SLOTS_class_14647cdb0 \
    fn_t vf9;
struct class_14647a620_vtbl { FD_SLOTS_class_14647a620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a620_vtbl) == 80, "");
#define FD_FIELDS_class_14647a620 FD_FIELDS_class_14647cdb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[8]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[68]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[24]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_14647a620 { union { struct class_14647a620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a620 
#ifdef __cplusplus
struct class_14647a620 * deleting_dtor(uint32_t a2); uint64_t vf3(struct s_1402d9960_2 *a2, struct s_1418ed660_2 *a3); uint64_t vf4(struct s_1420372c0_1 *a2, struct s_140213a60_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a620) == 128, "");
struct s_1418ed660_2 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[139];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[48];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[228];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[12];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[40];
    uint32_t f0x200_32;
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed660_2) == 517, "");
#define s_1418ed790_0 class_14647a620

struct class_14647a620;
struct class_14647d1b0;
struct s_1402d9960_2;
struct s_1418ed660_2;
struct s_1402d9960_2;
struct s_1418ed660_2;
struct s_1400704c0_1;

void *sub_1418ed790(struct class_14647a620 *a1, struct s_144e6e530_1 *a2);
void *sub_1418ed7f0(void *a1);
void *sub_1418ed860(void *a1);

#ifdef __cplusplus
}
#endif
