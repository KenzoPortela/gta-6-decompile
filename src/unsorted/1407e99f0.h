#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e99f0_0 s_14002fc40_0
#define s_1407e99f0_16 s_14013b010_35
#define s_1407e99f0_32 s_14013b010_35
#define s_1407e9a40_32 s_140001440_34
#define s_1407e9a40_33 s_1403cf390_33

struct s_1407e9a40_0 {
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint8_t f0x418_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9a40_0) == 1049, "");

struct s_14002fc40_0;
struct s_14013b010_35;
struct s_1407e9a40_0;

struct s_1407e99f0_16 *sub_1407e99f0(struct s_1407e99f0_0 *a1);
void sub_1407e9a40(struct s_1407e9a40_0 *a1);

#ifdef __cplusplus
}
#endif
