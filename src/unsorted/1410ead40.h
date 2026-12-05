#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410eae20_0 s_14004f730_32
#define s_1410eae90_0 s_14004f730_32
#define s_1410eaf90_0 s_14004f730_32
#define s_1410eaf80_0 s_1402e1a80_40
#define s_1410eaf90_2 s_140050480_36
#define s_14089b8f0_1 s_1400016d0_33

struct s_1410ead40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7408];
    uint64_t f0x1d00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ead40_0) == 7432, "");
#define s_1410ead40_32 class_146628a10

struct s_1400016d0_33;
struct s_1410ead40_0;
struct s_14004f730_32;
struct s_14004f730_32;
struct s_1402e1a80_40;
struct s_14004f730_32;
struct s_140050480_36;

extern uint16_t g_147bdd3a0;

struct s_1410eae20_0 *sub_1410ead40(struct s_1410ead40_0 *a1, uint64_t a2, struct s_14089b8f0_1 *a3);
struct s_1410eae20_0 *sub_1410eae20(struct s_1410eae20_0 *a1);
void sub_1410eae90(struct s_1410eae90_0 *a1);
int32_t sub_1410eaf80(struct s_1410eaf80_0 *a1);
void sub_1410eaf90(struct s_1410eaf90_0 *a1, uint64_t a2, struct s_1410eaf90_2 *a3, struct s_14089b8f0_1 *a4);
int32_t sub_1410eaff0(uint32_t a1);

#ifdef __cplusplus
}
#endif
