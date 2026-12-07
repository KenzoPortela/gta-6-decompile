#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140193290_0 {
    uint8_t _pad_0x0[588];
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193290_0) == 600, "");
struct s_140193290_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3607];
            uint8_t f0xe4c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193290_1) == 3661, "");

struct s_140193290_0;
struct s_140193290_1;

extern uint8_t g_14a9d60e8[];
extern uint8_t g_14a9d60f8[];
extern uint8_t g_14a9d6118[];
extern uint8_t g_14a9d611c[];
extern uint8_t g_14a9d6158;
extern uint32_t g_14a9d6170;
extern uint32_t g_14a9d6174;
extern uint64_t g_14a9d6178;

void sub_140193290(struct s_140193290_0 *a1, struct s_140193290_1 *a2);

#ifdef __cplusplus
}
#endif
