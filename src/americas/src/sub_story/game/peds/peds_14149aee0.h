#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149aee0_0 s_1401eae70_32
#define s_14149aee0_2 s_1404f7900_1
#define s_14149aee0_32 s_140001550_32
#define s_14149aee0_33 s_140003a10_33
#define s_14149aee0_36 s_1400065c0_32
#define s_14149aee0_37 s_140001440_34
#define s_14149aee0_39 s_14002eb40_36
#define s_14149aee0_40 s_140003a10_33
#define s_14149aee0_42 s_14002eb40_36
#define s_14149aee0_43 s_1400065c0_32
#define s_14149b350_0 s_14149b2f0_0
#define s_14149b2f0_32 s_140642130_1
#define s_14149b350_32 s_1407a03d0_1

struct s_14149aee0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aee0_34) == 40, "");
struct s_14149aee0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aee0_35) == 48, "");
struct s_14149aee0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aee0_38) == 48, "");
struct s_14149aee0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aee0_41) == 40, "");
struct s_14149b2f0_0 {
    uint8_t _pad_0x0[1944];
    uint32_t f0x798_32;
    uint32_t f0x79c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149b2f0_0) == 1952, "");

struct s_1401eae70_32;
struct s_1404f7900_1;
struct s_14149b2f0_0;
struct s_14149b2f0_0;

extern uint32_t g_146bd4398;

void sub_14149aee0(struct s_14149aee0_0 *a1, uint32_t a2, struct s_14149aee0_2 *a3);
int8_t sub_14149b2d0(uint32_t a1);
void sub_14149b2f0(struct s_14149b2f0_0 *a1, void *a2);
void sub_14149b350(struct s_14149b350_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
