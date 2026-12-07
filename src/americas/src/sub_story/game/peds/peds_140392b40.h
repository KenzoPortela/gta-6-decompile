#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140392bb0_0 s_1402ca950_34

struct s_140392b40_0 {
    uint8_t _pad_0x0[11608];
    uint32_t f0x2d58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392b40_0) == 11612, "");
struct s_140392c10_0 {
    uint8_t _pad_0x0[11704];
    uint32_t f0x2db8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392c10_0) == 11708, "");

struct s_140392b40_0;
struct s_1402ca950_34;
struct s_140392c10_0;

int8_t sub_140392b40(struct s_140392b40_0 *a1);
int8_t sub_140392ba0(uint32_t a1);
int8_t sub_140392bb0(struct s_140392bb0_0 *a1);
int8_t sub_140392be0(void *a1);
int32_t sub_140392c10(struct s_140392c10_0 *a1);
int8_t sub_140392c40(void *a1);

#ifdef __cplusplus
}
#endif
