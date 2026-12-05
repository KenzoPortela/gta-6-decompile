#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140326b40_0 s_1400016d0_33
#define s_140326970_2 s_1403265a0_2
#define s_140326b40_2 s_1403265a0_2
#define s_140326b40_1 s_140326970_32
#define s_140326a50_32 s_140014c20_0
#define s_140326b40_32 s_140055dd0_32
#define s_140326b40_33 s_140057970_32
#define s_140326e30_3 s_140008a30_3
#define s_140326e30_32 s_140008a30_3

struct s_140326970_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140326970_32) == 25, "");

struct s_1403265a0_2;
struct s_1400016d0_33;
struct s_140326970_32;
struct s_1403265a0_2;
struct s_140008a30_3;

int32_t sub_140326970(struct s_140326b40_0 *a1, uint32_t a2, struct s_140326970_2 *a3);
int32_t sub_140326a50(uint32_t a1);
uint64_t sub_140326b40(struct s_140326b40_0 *a1, struct s_140326b40_1 *a2, struct s_140326b40_2 *a3, float a4);
int8_t sub_140326e30(uint8_t a1, uint32_t a2, void *a3, struct s_140326e30_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
