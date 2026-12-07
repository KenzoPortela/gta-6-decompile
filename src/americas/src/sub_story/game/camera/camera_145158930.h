#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145158930_32 s_140283cf0_32
#define s_145158a40_32 s_14000b5b0_33
#define s_145158a40_33 s_140001440_32
#define s_145158ae0_32 s_140001440_34
#define s_145158b70_0 s_140003730_35
#define s_145158b70_32 s_140001440_34
#define s_145158b70_33 s_140001440_32
#define s_145158c20_32 s_1400df830_33
#define s_145158c20_33 s_140001440_34
#define s_145158cf0_32 s_140384c90_32
#define s_145158df0_32 s_14000b5b0_33
#define s_145158df0_33 s_140014650_34
#define s_145158df0_34 s_140072420_39
#define s_145158df0_35 s_140001440_34

struct s_145158d40_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[80];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145158d40_0) == 320, "");
struct s_145158d40_32 {
    uint8_t _pad_0x0[2232];
    uint64_t f0x8b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145158d40_32) == 2240, "");
struct s_145159170_0 {
    uint8_t _pad_0x0[11464];
    uint64_t f0x2cc8_64;
    uint64_t f0x2cd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145159170_0) == 11480, "");
#define s_145158980_0 class_1463cbb20
#define s_145158c20_0 class_1463cbb20

struct class_1463cbb20;
#define s_140283c10_1 class_1463cbb20
struct class_1463cbb20;
#define s_145158980_0 class_1463cbb20
struct class_1463cbb20;
struct s_140003730_35;
#define s_145158c20_0 class_1463cbb20
struct class_1463cbb20;
struct s_145158d40_0;
struct s_145159170_0;

void sub_145158930(void);
void sub_145158980(struct s_145158980_0 *a1);
void class_1463cbb20__vf14(struct class_1463cbb20 *self);
uint64_t sub_145158ae0(uint32_t a1, struct s_145158d40_0 *a2);
void sub_145158b70(struct s_145158b70_0 *a1);
void sub_145158c20(struct s_145158c20_0 *a1);
void sub_145158cf0(uint32_t a1, struct s_140283c10_1 *a2);
uint64_t sub_145158d40(struct s_145158d40_0 *a1, uint32_t a2);
uint64_t sub_145158de0(void *a1);
void class_1463cbb20__vf13(struct class_1463cbb20 *self);
uint64_t sub_145159170(struct s_145159170_0 *a1);

#ifdef __cplusplus
}
#endif
