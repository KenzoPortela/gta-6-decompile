#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eca180_1 s_1400854e0_0
#define s_140eca220_0 s_1400854e0_32
#define s_140eca180_0 s_1407f8fb0_32

struct s_140eca220_32 {
    uint8_t _pad_0x0[518];
    uint8_t f0x206_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eca220_32) == 519, "");

struct s_1407f8fb0_32;
struct s_1400854e0_0;
struct s_1400854e0_32;

void sub_140eca180(struct s_140eca180_0 *a1, struct s_140eca180_1 *a2);
int8_t sub_140eca220(struct s_140eca220_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
