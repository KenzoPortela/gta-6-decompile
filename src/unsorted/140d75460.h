#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d756e0_36 s_140004430_0
#define s_140d75460_32 s_140001550_32
#define s_140d75460_33 s_140003a10_33
#define s_140d75460_35 s_140003a10_33
#define s_140d75460_36 s_140003a10_33
#define s_140d75460_37 s_140057c80_38
#define s_140d75460_38 s_140003a10_33
#define s_140d75460_39 s_140003a10_33
#define s_140d75460_40 s_140003a10_33
#define s_140d75460_41 s_140003a10_33
#define s_140d756c0_0 s_140014c20_0
#define s_140d756e0_32 s_140001550_32
#define s_140d756e0_33 s_1400313f0_36
#define s_140d756e0_34 s_14002eb40_36
#define s_140d756e0_35 s_140003a10_33
#define s_140d756e0_37 s_14002eb40_36
#define s_140d756e0_38 s_140003a10_33

struct s_140d75460_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[440];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75460_34) == 4784, "");

struct class_1463dd9c0;

extern uint16_t g_148562636;
extern uint16_t g_14856265e;

int8_t sub_140d75460(void);
void sub_140d756c0(struct class_1463dd9c0 *a1);
void sub_140d756e0(void);

#ifdef __cplusplus
}
#endif
