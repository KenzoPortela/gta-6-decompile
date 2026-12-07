#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b6940_1 s_1400016d0_33
#define s_1456b6940_0 s_140389320_0
#define s_1456b6a20_33 s_14002eb40_36
#define s_1456b6a20_35 s_14002eb40_36
#define s_140388560_3 s_1403873b0_32
#define s_14038ab60_3 s_1403873b0_32
#define s_14038aea0_1 s_1400016d0_33
#define s_14038b000_1 s_14023e6f0_38

struct s_1456b6a20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b6a20_32) == 26, "");
struct s_1456b6a20_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b6a20_34) == 26, "");
#define s_1456b6940_32 class_1463e5de0

struct s_1403873b0_32;
struct s_1403873b0_32;
struct s_1400016d0_33;
struct s_14023e6f0_38;
struct s_14038b000_3;
struct s_140787a70_0;
struct s_140389320_0;
struct s_1400016d0_33;

void sub_1456b6880(void *a1, struct s_140787a70_0 *a2, struct s_14038ab60_3 *a3);
void sub_1456b6940(struct s_1456b6940_0 *a1, struct s_1456b6940_1 *a2, struct s_14038b000_1 *a3, struct s_14038b000_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7);
void sub_1456b6a20(void *a1, struct s_14038aea0_1 *a2, struct s_140787a70_0 *a3, struct s_140388560_3 *a4);

#ifdef __cplusplus
}
#endif
