#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14069a000_2 s_1400016d0_33
#define s_14069a9a0_33 s_1400016d0_33
#define s_14069acc0_0 s_1400016d0_33
#define s_14069acc0_1 s_1400016d0_33
#define s_14069af30_1 s_1400016d0_33
#define s_14069a000_34 s_14002ca80_1
#define s_14069a000_44 s_14002cd70_0
#define s_14069af30_33 s_14002cd70_0
#define s_14069a9a0_34 s_140047ce0_0
#define s_14069b2c0_0 s_140072980_0
#define s_14069ac90_0 s_140104bc0_38
#define s_14069a000_1 s_140007210_32
#define s_14069a000_32 s_1400095a0_32
#define s_14069a000_35 s_1400095a0_32
#define s_14069a000_38 s_14012c050_35
#define s_14069a000_39 s_140003c30_33
#define s_14069a000_40 s_140001440_32
#define s_14069a000_41 s_140007210_32
#define s_14069a000_42 s_1400095a0_32
#define s_14069a000_43 s_140096f50_37
#define s_14069a000_45 s_1402c1e80_41
#define s_14069a000_46 s_1400095a0_32
#define s_14069a000_47 s_140003c30_33
#define s_14069a000_48 s_14019bd50_35
#define s_14069a000_49 s_140051d40_34
#define s_14069a000_50 s_14003eee0_32
#define s_14069a9a0_2 s_1400cb1a0_38
#define s_14069a9a0_32 s_140253370_40
#define s_14069abe0_33 s_140003340_34
#define s_14069acc0_32 s_1400019e0_34
#define s_14069acc0_33 s_1400019e0_34
#define s_14069ae30_0 s_140007210_32
#define s_14069b400_0 s_14069ae30_0
#define s_14069ae30_32 s_140068c00_35
#define s_14069af10_32 s_14002dec0_2
#define s_14069af30_32 s_140001550_32
#define s_14069af30_34 s_140003a10_33
#define s_14069af30_36 s_140003a10_33
#define s_14069af30_37 s_140003a10_33
#define s_14069af30_38 s_140068c00_35
#define s_14069af30_39 s_1400019e0_34
#define s_14069af30_40 s_1400019e0_34
#define s_14069af30_41 s_140003a10_33
#define s_14069b2c0_32 s_14006ba10_33
#define s_14069b2c0_34 s_14002e3c0_35
#define s_14069b400_32 s_1400095a0_32
#define s_14069b400_34 s_14003d350_38
#define s_14069b400_37 s_140039400_35
#define s_14069b400_40 s_1402a4600_36
#define s_14069b540_32 s_140003730_35
#define s_14069b540_33 s_1400095a0_32
#define s_14069b540_36 s_140039400_35
#define s_14069b540_37 s_1400095a0_32
#define s_14069b540_40 s_140066dc0_40
#define s_142093420_0 s_140072980_0

struct s_14069a000_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069a000_36) == 256, "");
struct s_14069a000_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069a000_37) == 40, "");
struct s_14069a980_32 {
    uint8_t _pad_0x0[1892];
    uint32_t f0x764_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069a980_32) == 1896, "");
struct s_14069abe0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069abe0_32) == 64, "");
struct s_14069b2c0_33 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[23];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b2c0_33) == 52, "");
struct s_14069b400_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b400_1) == 40, "");
struct s_14069b400_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b400_33) == 341, "");
struct s_14069b400_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b400_35) == 16, "");
struct s_14069b400_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b400_36) == 40, "");
struct s_14069b400_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b400_38) == 32, "");
struct s_14069b400_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b400_39) == 24, "");
struct s_14069b400_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[302];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b400_41) == 343, "");
struct s_14069b540_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b540_34) == 16, "");
struct s_14069b540_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b540_35) == 40, "");
struct s_14069b540_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b540_38) == 16, "");
struct s_14069b540_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b540_39) == 40, "");
#define s_14069a000_33 class_146208640
#define s_14069abe0_34 class_146303640
#define s_14069af30_35 class_146303640
#define s_14069abe0_0 class_146528800
#define s_14069af30_0 class_146528800
#define s_14069a9a0_0 class_146545240

struct class_146545240;
struct s_140007210_32;
struct s_1400016d0_33;
struct s_1400cb1a0_38;
#define s_14069abe0_0 class_146528800
struct class_146528800;
struct s_140104bc0_38;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140007210_32;
#define s_14069af30_0 class_146528800
struct class_146528800;
struct s_1400016d0_33;
struct s_140072980_0;
struct s_140007210_32;
struct s_14069b400_1;
struct s_140072980_0;

extern const uint8_t g_1465469b0[];

int8_t sub_14069a980(void);
void sub_14069a9a0(struct class_146545240 *a1, void *a2, struct s_14069a9a0_2 *a3, void *a4, uint64_t a5, uint32_t a6);
void sub_14069abe0(struct s_14069abe0_0 *a1, struct s_14069acc0_1 *a2, void *a3, uint64_t a4);
void *sub_14069ac90(struct s_14069ac90_0 *a1, void *a2);
void sub_14069acc0(struct s_14069acc0_0 *a1, struct s_14069acc0_1 *a2, void *a3);
int8_t sub_14069ae00(void *a1, uint32_t a2);
void sub_14069ae30(struct s_14069ae30_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_14069af10(uint64_t a1);
void sub_14069af30(struct s_14069af30_0 *a1, struct s_14069af30_1 *a2, uint128_t a3, uint64_t a4);
void *sub_14069b2c0(struct s_14069b2c0_0 *a1, uint64_t a2, uint8_t a3);
void sub_14069b400(struct s_14069b400_0 *a1, struct s_14069b400_1 *a2);
void *sub_14069b540(struct s_142093420_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
