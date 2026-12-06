#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c4360_0 s_14015d590_0
#define s_1411c3d80_33 s_14001b020_1
#define s_1411c3ef0_0 s_14004cb50_0
#define s_1411c3f50_33 s_14004cba0_33
#define s_1411c3f50_34 s_14001b020_1
#define s_1411c3fa0_32 s_140049ac0_32
#define s_1411c3fa0_33 s_14004a9e0_33
#define s_1411c3fa0_35 s_14000b830_32
#define s_1411c4340_0 s_140003c30_33
#define s_1411c4360_1 s_1400095e0_32
#define s_14015d590_0 s_140003fc0_0

struct s_1411c3f50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3f50_0) == 16, "");
struct s_1411c3f50_32 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3f50_32) == 504, "");
struct s_1411c3fa0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3fa0_34) == 52, "");
struct s_1411c3fa0_36 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[36];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3fa0_36) == 476, "");
#define s_1411c3ef0_2 class_1465a8e40
#define s_1411c3fa0_0 class_1465a8e40
#define s_1411c3d80_32 class_146628a10

struct class_1465a8e40;
struct s_14004cb50_0;
#define s_1411c3ef0_2 class_1465a8e40
struct class_1465a8e40;
struct s_1411c3f50_0;
#define s_1411c3fa0_0 class_1465a8e40
struct class_1465a8e40;
struct s_140003c30_33;
struct s_140003fc0_0;
struct s_1400095e0_32;

extern const uint8_t g_1465a8e40[];

uint64_t sub_1411c3d80(void *a1, uint64_t a2, uint32_t a3, struct class_1465a8e40 *a4);
uint64_t sub_1411c3ef0(struct s_1411c3ef0_0 *a1, uint64_t a2, struct s_1411c3ef0_2 *a3);
void sub_1411c3f50(struct s_1411c3f50_0 *a1, uint64_t a2);
uint64_t sub_1411c3fa0(struct s_1411c3fa0_0 *a1);
void *sub_1411c4190(uint32_t a1);
void *sub_1411c4310(void *a1);
struct s_1411c4340_0 *sub_1411c4340(struct s_1411c4340_0 *a1);
void sub_1411c4360(struct s_1411c4360_0 *a1, struct s_1411c4360_1 *a2);

#ifdef __cplusplus
}
#endif
