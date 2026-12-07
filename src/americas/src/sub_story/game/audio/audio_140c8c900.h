#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8ca40_2 s_140c8c900_2
#define s_140c8cb80_2 s_140c8c900_2
#define s_140c8cdc0_2 s_140c8c900_2
#define s_140c8ce30_2 s_140c8c900_2
#define s_140c8ced0_2 s_140c8c900_2
#define s_140c8d2b0_2 s_140c8c900_2
#define s_140c8cb80_32 s_140567160_44
#define s_140c8cdc0_32 s_140014c20_0
#define s_140c8ce30_32 s_140006c10_32
#define s_140c8ced0_32 s_1401a3360_32
#define s_140c8d030_32 s_1404cdcc0_32
#define s_140c8d0a0_1 s_140013a90_1
#define s_140c8d0a0_32 s_140003a10_33
#define s_140c8d0a0_33 s_140001440_34
#define s_140c8d2b0_32 s_14014bac0_33
#define s_144dd2e20_1 s_1400016d0_33

struct s_140c8c900_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8c900_2) == 11, "");
struct s_140c8c900_32 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[1];
    uint8_t f0xb_8;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8c900_32) == 16, "");

struct s_140c8c900_2;
struct s_140c8c900_2;
struct s_140c8c900_2;
struct s_140c8c900_2;
struct s_140c8c900_2;
struct s_140c8c900_2;
struct s_140013a90_1;
struct s_140c8c900_2;
struct s_1400016d0_33;

int32_t sub_140c8c900(void *a1, uint32_t a2, struct s_140c8c900_2 *a3);
uint64_t sub_140c8ca40(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140c8ca40_2 *a3);
int32_t sub_140c8cb80(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140c8cb80_2 *a3);
int32_t sub_140c8cca0(uint32_t a1, struct s_144dd2e20_1 *a2, uint32_t a3, void *a4);
int8_t sub_140c8cd20(void *a1, uint32_t a2, struct s_144dd2e20_1 *a3, uint32_t a4, uint64_t a5);
uint64_t sub_140c8cdc0(uint64_t a1, uint32_t a2, struct s_140c8cdc0_2 *a3);
int32_t sub_140c8ce30(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140c8ce30_2 *a3);
uint64_t sub_140c8ced0(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140c8ced0_2 *a3);
int32_t sub_140c8cfc0(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_140c8d030(void *a1, void *a2, uint32_t a3);
int32_t sub_140c8d0a0(uint32_t a1, struct s_140c8d0a0_1 *a2, uint32_t a3);
uint64_t sub_140c8d2b0(void *a1, uint32_t a2, struct s_140c8d2b0_2 *a3);

#ifdef __cplusplus
}
#endif
