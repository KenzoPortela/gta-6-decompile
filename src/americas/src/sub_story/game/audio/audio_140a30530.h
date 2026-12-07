#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a30540_32 s_140001440_34
#define s_140a30540_33 s_14005d3e0_43

struct s_140a30630_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a30630_34) == 32, "");
#define s_140a30630_0 class_1462e68f0
#define s_140a30630_33 class_1463e5de0
#define s_140a30630_32 class_14646d060

#define s_140a30630_0 class_1462e68f0
struct class_1462e68f0;

extern uint32_t g_14999b0cc;
extern uint64_t g_14999b0d0;
extern uint64_t g_14999b0d8;

int8_t sub_140a30530(void);
void sub_140a30540(void);
uint64_t sub_140a30630(struct s_140a30630_0 *a1);

#ifdef __cplusplus
}
#endif
