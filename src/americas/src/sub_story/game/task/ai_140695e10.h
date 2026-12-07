#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140695e30_32 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[16];
    uint8_t f0x480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140695e30_32) == 1153, "");
struct s_140695e60_0 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[856];
    uint32_t f0x7c8_32;
    uint8_t f0x7cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140695e60_0) == 1997, "");

struct class_14655cec0;

void class_14630a370__vf9(void);
void sub_140695e30(void);

#ifdef __cplusplus
}
#endif
