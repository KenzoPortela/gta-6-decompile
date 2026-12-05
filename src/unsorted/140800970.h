#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140801550_1 s_1400d0610_32
#define s_1408009a0_0 s_1400df830_33
#define s_140800df0_2 s_1401dc4a0_44
#define s_140800df0_32 s_140135120_38
#define s_140800ea0_32 s_14005bce0_47
#define s_140800ea0_34 s_140040480_32
#define s_140800f30_32 s_14010f240_34
#define s_140800f30_34 s_140040480_32
#define s_140801550_33 s_14000b810_32
#define s_140801550_34 s_140780650_35

struct s_140800ea0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140800ea0_33) == 16, "");
struct s_140800f30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140800f30_33) == 65, "");
struct s_140801550_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1096];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[29];
    uint8_t f0x48d_8;
    uint8_t _pad_0x48e[2];
    uint8_t f0x490_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801550_0) == 1169, "");
#define s_140801550_32 class_14667b160

struct s_1400df830_33;
struct s_1401dc4a0_44;
struct s_140801550_0;
struct s_1400d0610_32;

int8_t sub_140800970(void *a1, void *a2, struct s_140800df0_2 *a3, void *a4, uint64_t a5);
void sub_1408009a0(struct s_1408009a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_140800df0(uint64_t a1, void *a2, struct s_140800df0_2 *a3, void *a4, uint64_t a5);
void sub_140800ea0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_140800f30(uint64_t a1, void *a2);
int32_t sub_140801550(struct s_140801550_0 *a1, struct s_140801550_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
