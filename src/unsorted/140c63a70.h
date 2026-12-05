#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c63a70_0 s_1400016d0_33
#define s_140c63a70_34 s_1401dc4a0_44

struct s_140c63a70_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c63a70_32) == 40, "");
struct s_140c63a70_33 {
    uint8_t _pad_0x0[3352];
    uint64_t f0xd18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c63a70_33) == 3360, "");
#define s_140c63a70_35 class_1463e5de0

struct s_1400016d0_33;

extern uint32_t g_14a9b1a3c;
extern uint32_t g_14a9b1a44;

void *sub_140c63a70(struct s_140c63a70_0 *a1);
uint64_t sub_140c63b10(void);

#ifdef __cplusplus
}
#endif
