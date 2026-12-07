#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032b530_32 s_14030c430_0

struct s_14032b530_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b530_0) == 48, "");
#define s_14032b490_0 class_1463ddb40

struct class_1463dd810;
struct s_14032b530_0;

extern uint8_t g_1476509b0[];
extern uint32_t g_148564294;

void *sub_14032b490(struct class_1463dd810 *a1, uint32_t a2);
void sub_14032b500(uint64_t a1);
uint64_t sub_14032b522(void);
void *sub_14032b530(struct s_14032b530_0 *a1);

#ifdef __cplusplus
}
#endif
