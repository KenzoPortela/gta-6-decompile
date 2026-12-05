#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14003a170_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a170_32) == 24, "");
struct s_14003a170_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[1];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a170_33) == 82, "");

extern uint32_t g_1471287fc;
extern uint8_t g_147128800[];
extern uint32_t g_147128808;
extern uint32_t g_147128810;
extern uint64_t g_147128880;
extern uint8_t g_1471288c0[];
extern uint64_t g_1471288c8;
extern uint8_t g_147129070[];
extern uint8_t g_147129080[];

void sub_14003a170(void);

#ifdef __cplusplus
}
#endif
