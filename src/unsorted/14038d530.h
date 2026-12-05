#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038d6b0_0 s_140004b40_0
#define s_14038d530_32 s_14000a690_32
#define s_14038d530_34 s_14003aff0_32

struct s_14038d530_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d530_1) == 120, "");
#define s_14038d530_33 class_14633bd40

struct s_140004b40_0;
#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_14038d530_1;
struct s_140004b40_0;

extern uint8_t g_14ab83d80;

void class_1463d1380__vf9(uint64_t a1, struct s_14038d530_1 *a2, uint8_t a3);
void sub_14038d690(struct s_140004b40_0 *a1);
void sub_14038d6b0(struct s_14038d6b0_0 *a1, struct s_1400746e0_0 *a2, uint8_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
