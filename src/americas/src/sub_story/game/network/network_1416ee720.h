#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416ee720_32 s_1400019e0_34
#define s_1416ee7c0_0 s_14026bf10_0
#define s_1416ee800_32 s_140002320_36
#define s_1416ee8b0_1 s_14005c700_43
#define s_1416ee8b0_32 s_140002320_36

struct s_1416ee720_0 {
    uint8_t _pad_0x0[2888];
    uint64_t f0xb48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee720_0) == 2896, "");

struct class_1462e6510;
struct s_1416ee720_0;
struct s_14026bf10_0;
struct s_14005c700_43;

void sub_1416ee720(struct s_1416ee720_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_1416ee7c0(struct s_1416ee7c0_0 *a1, uint32_t a2);
int8_t sub_1416ee800(uint32_t a1);
void sub_1416ee8b0(struct class_1462e6510 *a1, struct s_1416ee8b0_1 *a2);

#ifdef __cplusplus
}
#endif
