#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14107fb00_0 s_1400016d0_33
#define s_14107fb00_2 s_14061bec0_1
#define s_14107fb00_1 s_140003fc0_0
#define s_14107fb00_32 s_140f94dd0_1
#define s_14107fb00_34 s_1401808c0_33
#define s_14107fb00_35 s_14004cb50_0
#define s_14107ff00_32 s_14005feb0_0

struct s_14107fb00_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107fb00_33) == 24, "");

struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_14061bec0_1;

void sub_14107fb00(struct s_14107fb00_0 *a1, struct s_14107fb00_1 *a2, struct s_14107fb00_2 *a3);
void sub_14107ff00(void *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
