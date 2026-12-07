#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456faca0_0 s_1400016d0_33
#define s_1456fad00_0 s_1400016d0_33
#define s_1456faeb0_0 s_1400016d0_33
#define s_1456fafb0_33 s_1400016d0_33
#define s_1456fafb0_32 s_1402ee3f0_37
#define s_1456fae10_32 s_14000b830_32
#define s_1456faeb0_32 s_140388ac0_36
#define s_1456faeb0_33 s_140388ac0_34
#define s_1456faeb0_34 s_1400b3230_40
#define s_1456faf80_32 s_14026efb0_32
#define s_1456fafb0_35 s_14020cea0_33
#define s_140ca4ce0_1 s_1400016d0_33
#define s_140ca4d70_0 s_140001440_32
#define s_14504fd40_0 s_1400016d0_33

struct s_1456fae10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fae10_0) == 40, "");
struct s_1456fafb0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fafb0_34) == 1096, "");

struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1456fae10_0;
struct s_1400016d0_33;

void sub_1456faca0(struct s_1456faca0_0 *a1, uint8_t a2);
void sub_1456fad00(struct s_1456fad00_0 *a1);
void sub_1456fad50(struct s_140ca4ce0_1 *a1);
void sub_1456fad90(struct s_140ca4d70_0 *a1);
void sub_1456fadc0(struct s_140ca4d70_0 *a1);
void sub_1456fae10(struct s_1456fae10_0 *a1);
void sub_1456faeb0(struct s_1456faeb0_0 *a1);
uint64_t sub_1456faf80(struct s_14504fd40_0 *a1);
void sub_1456fafb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
