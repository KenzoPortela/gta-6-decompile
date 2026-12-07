#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d3bee0_32 s_140001550_32
#define s_140d3bee0_33 s_140003a10_33
#define s_140d3bee0_34 s_1400313f0_36
#define s_140d3bee0_35 s_140003a10_33
#define s_140d3bee0_37 s_140075480_35
#define s_140d3bee0_39 s_140003a10_33
#define s_140d3bee0_40 s_140003a10_33

struct s_140d3bee0_36 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3bee0_36) == 8, "");
struct s_140d3bee0_38 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3bee0_38) == 16, "");

extern uint64_t g_149e6eff8;
extern uint8_t g_149e6f028[];
extern uint8_t g_149e6f048[];
extern uint8_t g_149e6fc40[];

void sub_140d3bee0(void);

#ifdef __cplusplus
}
#endif
