#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14206c900_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206c900_1) == 112, "");

struct s_14206c900_1;

extern uint64_t g_14ab90210;
extern uint8_t g_14ab90240[];
extern uint8_t g_14ab90248[];
extern uint8_t g_14ab90258[];
extern uint8_t g_14ab90260[];
extern uint8_t g_14ab90270[];
extern uint8_t g_14ab90280[];
extern uint8_t g_14ab90288[];

void sub_14206c900(void *a1, struct s_14206c900_1 *a2);

#ifdef __cplusplus
}
#endif
