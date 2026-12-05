#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402258a0_32 s_1400016d0_33
#define s_1402254e0_34 s_1400c87d0_33

struct s_1402254e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402254e0_32) == 40, "");
struct s_1402254e0_33 {
    uint8_t _pad_0x0[1032];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402254e0_33) == 1036, "");
struct s_1402254e0_35 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402254e0_35) == 848, "");
struct s_1402255d0_32 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402255d0_32) == 192, "");
#define s_1402254e0_0 class_1462e68f0
#define s_1402258a0_0 class_1462e68f0

#define s_1402254e0_0 class_1462e68f0
struct class_1462e68f0;
#define s_1402258a0_0 class_1462e68f0
struct class_1462e68f0;

extern uint8_t g_1490972ac[];
extern uint32_t g_1490972b0;
extern uint8_t g_1490972b4[];
extern uint8_t g_1490972b8[];
extern uint32_t g_1490982b8;
extern uint64_t g_1490982c0;

int32_t sub_1402254e0(struct s_1402254e0_0 *a1, uint8_t a2, uint32_t a3);
int32_t sub_1402255d0(void *a1, uint64_t a2);
int32_t sub_1402258a0(struct s_1402258a0_0 *a1);

#ifdef __cplusplus
}
#endif
