#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140101490_1 s_1400016d0_33

struct s_140101490_33 {
    uint8_t _pad_0x0[5280];
    union { uint32_t f0x14a0_32; float f0x14a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140101490_33) == 5284, "");
#define s_140101490_32 class_1463e5de0

struct s_1400016d0_33;

extern uint8_t g_14a9517f7;
extern uint32_t g_14abbe114;
extern uint32_t g_14abbe168;
extern uint32_t g_14abbe16c;
extern uint32_t g_14abbe174;
extern uint32_t g_14abbe178;
extern uint32_t g_14abbe17c;
extern uint32_t g_14abbe180;
extern uint32_t g_14abbe184;
extern uint32_t g_14abbe188;
extern uint32_t g_14abbe18c;
extern uint32_t g_14abbe190;
extern uint32_t g_14abbe194;
extern uint32_t g_14abbe198;

float sub_140101490(uint32_t a1, struct s_140101490_1 *a2);

#ifdef __cplusplus
}
#endif
