#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147be80_32 s_140dc2e80_32

struct s_14147be80_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[156];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[13];
            uint8_t f0xcd_8;
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[45];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[96];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[3];
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint8_t _pad_0x170[12272];
            uint32_t f0x3160_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint32_t f0x160_32;
            uint8_t _pad1_0x164[8];
            uint32_t f0x16c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147be80_33) == 12644, "");
#define s_14147bb90_0 class_1464724e0
#define s_14147bbb0_0 class_1464724e0
#define s_14147bc00_0 class_1464724e0
#define s_14147bc50_0 class_1464724e0
#define s_14147bd20_0 class_1464724e0
#define s_14147c1e0_0 class_1464724e0

struct class_1464724e0;

void sub_14147bb90(struct class_1464724e0 *a1);
void sub_14147bbb0(struct class_1464724e0 *a1);
int8_t sub_14147bc00(struct class_1464724e0 *a1);
void sub_14147bc50(struct class_1464724e0 *a1);
int32_t sub_14147bcf0(uint32_t a1, void *a2);
int32_t sub_14147bd00(uint32_t a1, void *a2);
void sub_14147bd20(struct class_1464724e0 *a1);
int32_t sub_14147bdb0(void *a1, uint128_t a2);
int32_t sub_14147bdd0(void *a1, float a2);
int32_t sub_14147be80(uint32_t a1, void *a2, void *a3);
void sub_14147c1e0(struct class_1464724e0 *a1);

#ifdef __cplusplus
}
#endif
