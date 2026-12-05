#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d6a30_0 s_1402112f0_0
#define s_1411d6a30_32 s_140302de0_32
#define s_1411d6620_0 s_14055b4d0_34
#define s_1411d6790_0 s_14055b4d0_34
#define s_1411d6840_0 s_14055b4d0_34
#define s_1411d6df0_0 s_14055b4d0_34
#define s_1411d66e0_32 s_140001440_34
#define s_1411d6790_1 s_1400095e0_32
#define s_1411d6790_32 s_14000b5b0_33
#define s_1411d6840_1 s_140003fc0_0
#define s_1411d6840_32 s_140001440_34
#define s_1411d6840_33 s_140001550_33
#define s_1411d6840_34 s_140001440_34
#define s_1411d6a30_33 s_140007210_32
#define s_1411d6c60_1 s_1400262f0_0
#define s_1411d6c60_32 s_1400554e0_0
#define s_1411d6df0_1 s_1400262f0_0
#define s_1411d6df0_32 s_14086dc80_37
#define s_1411d6df0_33 s_14008e140_35
#define s_1411d6df0_34 s_14008e140_35
#define s_1411d7040_0 s_140026830_32
#define s_1411d7040_1 s_140003fc0_0
#define s_1411d7040_32 s_1400b1e90_32
#define s_1411d72b0_1 s_140003fc0_0
#define s_1411d72b0_32 s_140002320_36
#define s_1411d72b0_33 s_140001440_34
#define s_1411d72b0_34 s_140072420_39
#define s_1411d72b0_35 s_14006aff0_33
#define s_1411d7cf0_32 s_140004ce0_1
#define s_1411d7cf0_33 s_140004ce0_1
#define s_1411d7cf0_34 s_140004ce0_1
#define s_1411d7cf0_35 s_140004ce0_1
#define s_1411d7cf0_36 s_140004ce0_1
#define s_1411d7cf0_37 s_140003ab0_36
#define s_1411d7cf0_38 s_140004ce0_1
#define s_1411d7cf0_39 s_140004ce0_1
#define s_142cff420_2 s_1400095e0_32

struct s_1411d66e0_33 {
    uint8_t _pad_0x0[1112];
    uint8_t f0x458_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d66e0_33) == 1113, "");
struct s_1411d72b0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d72b0_0) == 52, "");

struct s_14055b4d0_34;
struct s_14055b4d0_34;
struct s_1400095e0_32;
struct s_14055b4d0_34;
struct s_140003fc0_0;
struct s_1402112f0_0;
struct s_1400262f0_0;
struct s_14055b4d0_34;
struct s_1400262f0_0;
struct s_140026830_32;
struct s_140003fc0_0;
struct s_1411d72b0_0;
struct s_140003fc0_0;
struct s_1400095e0_32;

void sub_1411d6620(struct s_1411d6620_0 *a1);
void sub_1411d6660(struct s_1411d6790_0 *a1);
void sub_1411d66e0(uint32_t a1);
void sub_1411d6790(struct s_1411d6790_0 *a1, struct s_1411d6790_1 *a2, struct s_142cff420_2 *a3);
void sub_1411d6840(struct s_1411d6840_0 *a1, struct s_1411d6840_1 *a2);
uint64_t sub_1411d69f0(uint32_t a1);
void *sub_1411d6a30(struct s_1411d6a30_0 *a1);
void sub_1411d6a80(struct s_1411d6df0_0 *a1);
void sub_1411d6c60(void *a1, struct s_1411d6c60_1 *a2);
void sub_1411d6df0(struct s_1411d6df0_0 *a1, struct s_1411d6df0_1 *a2);
void sub_1411d7040(struct s_1411d7040_0 *a1, struct s_1411d7040_1 *a2);
void sub_1411d72b0(struct s_1411d72b0_0 *a1, struct s_1411d72b0_1 *a2);
void sub_1411d7cf0(void *a1, void *a2, int64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
