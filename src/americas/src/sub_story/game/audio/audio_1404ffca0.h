#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ffca0_0 s_140050480_35

struct s_1404ffcd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[456];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[48];
    uint16_t f0x20c_16;
    uint8_t f0x20e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ffcd0_0) == 527, "");
struct s_1404ffd70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[508];
    uint16_t f0x20c_16;
    uint8_t _pad_0x20e[314];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[48];
    uint16_t f0x37c_16;
    uint8_t f0x37e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ffd70_0) == 895, "");

struct s_140050480_35;
struct s_1404ffcd0_0;
struct s_1404ffd70_0;

extern uint32_t g_147bb9730;

void sub_1404ffca0(struct s_1404ffca0_0 *a1);
void sub_1404ffcd0(struct s_1404ffcd0_0 *a1);
void sub_1404ffd70(struct s_1404ffd70_0 *a1);

#ifdef __cplusplus
}
#endif
