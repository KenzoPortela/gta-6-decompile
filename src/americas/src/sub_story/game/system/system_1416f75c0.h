#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f75c0_1 s_140fad9a0_1
#define s_1416f75c0_39 s_140fad9a0_38
#define s_1416f75c0_32 s_140001550_32
#define s_1416f75c0_33 s_14004a9e0_33
#define s_1416f75c0_34 s_14004a9e0_33
#define s_1416f75c0_35 s_1400682f0_33
#define s_1416f75c0_36 s_140fad9a0_36
#define s_1416f75c0_37 s_140003fc0_33
#define s_1416f75c0_38 s_140141810_42
#define s_1416f75c0_40 s_140003a10_33
#define s_1416f75c0_41 s_140003a10_33
#define s_1416f75c0_42 s_140003a10_33
#define s_1416f75c0_43 s_140003a10_33
#define s_1416f79d0_0 s_140003fc0_0
#define s_1416f7b60_1 s_1416f79d0_0
#define s_1416f7b60_0 s_1416f79d0_1

struct s_1416f75c0_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f75c0_2) == 24, "");
struct s_1416f79d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f79d0_1) == 20, "");

struct s_140fae400_2;
struct s_140fad9a0_1;
struct s_1416f75c0_2;
struct s_140003fc0_0;
struct s_1416f79d0_1;
struct s_1416f79d0_1;
struct s_140003fc0_0;

extern uint64_t g_146c3c4f8;

int8_t sub_1416f75c0(uint32_t a1, struct s_1416f75c0_1 *a2, struct s_1416f75c0_2 *a3, struct s_140fae400_2 *a4);
void sub_1416f79d0(struct s_1416f79d0_0 *a1, struct s_1416f79d0_1 *a2, void *a3, void *a4);
void sub_1416f7b60(struct s_1416f7b60_0 *a1, struct s_1416f7b60_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
