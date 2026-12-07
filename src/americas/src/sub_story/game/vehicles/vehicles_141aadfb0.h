#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aae040_0 s_14006bfa0_0
#define s_141aae040_35 s_14066d780_0
#define s_141aadfb0_32 s_1401338a0_32
#define s_141aae040_32 s_140049890_33
#define s_141aae040_34 s_1400095e0_32
#define s_141aae040_38 s_140045f20_0

struct s_141aae040_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aae040_33) == 40, "");
#define s_141aae040_36 class_1462e68f0
#define s_141aae040_37 class_1463e5de0

struct s_14006bfa0_0;

extern uint32_t g_147f566bc;
extern uint32_t g_147f566cc;
extern v256_t g_147f566d0;
extern uint8_t g_148d7a9f0[];

void sub_141aadfb0(void);
void sub_141aae040(struct s_141aae040_0 *a1);

#ifdef __cplusplus
}
#endif
