#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441c0c80_0 s_140090fb0_0
#define s_1441c0c80_32 s_140579c50_47
#define s_1441c0c80_33 s_140006c10_32
#define s_1441c0c80_34 s_140579c50_47
#define s_1441c0c80_35 s_1400065c0_32
#define s_1441c0c80_36 s_140579c50_47
#define s_1441c0c80_37 s_1400065c0_32
#define s_1441c0c80_38 s_140579c50_47
#define s_1441c0c80_39 s_14004cb50_0
#define s_1441c1200_32 s_1400262f0_0
#define s_1441c1200_33 s_1400262f0_0
#define s_14075cca0_3 s_1400016d0_33
#define s_140bacd30_1 s_1400016d0_33
#define s_1433e6b40_0 s_140090fb0_0

struct s_1441c1010_1 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[221];
    uint8_t f0x159_8;
    uint8_t f0x15a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441c1010_1) == 347, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_1441c1010_1;

uint64_t sub_1441c0810(void *a1, struct s_14075cca0_3 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11);
int32_t sub_1441c0c80(struct s_1441c0c80_0 *a1, uint64_t a2, struct s_140bacd30_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
float sub_1441c1010(struct s_1433e6b40_0 *a1, struct s_1441c1010_1 *a2);
uint64_t sub_1441c1200(uint64_t a1, struct s_14075cca0_3 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
