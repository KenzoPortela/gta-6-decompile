#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b2900_0 s_14080eda0_40
#define s_1450b2990_0 s_14080eda0_40
#define s_1450b2990_2 s_1400ff240_0
#define s_1450b2990_32 s_140001440_34
#define s_142823240_0 s_140c192b0_38
#define s_140c192b0_38 s_14003eee0_32

struct s_1450b2940_0 {
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b2940_0) == 48, "");

struct s_14003eee0_32;
struct s_14080eda0_40;
struct s_1450b2940_0;
struct s_14080eda0_40;
struct s_1400ff240_0;

int32_t sub_1450b2900(struct s_1450b2900_0 *a1, struct s_1450b2990_2 *a2, struct s_142823240_0 *a3);
void sub_1450b2940(struct s_1450b2940_0 *a1, struct s_142823240_0 *a2);
void sub_1450b2990(struct s_1450b2990_0 *a1, struct s_142823240_0 *a2, struct s_1450b2990_2 *a3);

#ifdef __cplusplus
}
#endif
