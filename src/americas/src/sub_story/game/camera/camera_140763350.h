#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140763350_32 {
    uint8_t _pad_0x0[3643];
    uint8_t f0xe3b_8;
    uint8_t _pad_0xe3c[636];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140763350_32) == 4288, "");
struct s_1407635b0_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[202];
    uint16_t f0x2b10_16;
    uint8_t f0x2b12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407635b0_1) == 11027, "");
#define s_140763350_0 class_1462f9a60
#define s_140763490_0 class_1462f9a60

struct class_1462f9a60;
#define s_140763350_0 class_1462f9a60
struct class_1462f9a60;
#define s_140763490_0 class_1462f9a60
struct class_1462f9a60;
struct s_1407635b0_1;

extern uint32_t g_14a02e110;
extern uint8_t g_14a02e11c[];
extern uint32_t g_14a02e1b8;
extern uint32_t g_14a02e1bc;
extern uint32_t g_14a02e1c8;

uint64_t sub_140763350(struct s_140763350_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
int8_t sub_140763490(struct s_140763490_0 *a1, uint64_t a2);
int32_t sub_1407635b0(void *a1, struct s_1407635b0_1 *a2);

#ifdef __cplusplus
}
#endif
