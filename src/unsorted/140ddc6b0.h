#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ddc6b0_33 s_140ddc6b0_32
#define s_140ddc7a0_32 s_140ddc6b0_32

struct s_140ddc6b0_32 {
    uint8_t _pad_0x0[10552];
    uint64_t f0x2938_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc6b0_32) == 10560, "");

extern uint32_t g_14875e54c;
extern uint32_t g_14875e550;
extern uint32_t g_149283524;
extern uint64_t g_149283528;

int32_t sub_140ddc6b0(uint32_t a1, uint32_t a2, uint8_t a3);
int16_t sub_140ddc6f0(void *a1, uint16_t a2, uint8_t a3);
int16_t sub_140ddc700(void *a1, uint16_t a2, uint32_t a3, uint8_t a4);
int8_t sub_140ddc770(void);
int8_t sub_140ddc7a0(uint16_t a1);
void sub_140ddc7e0(uint64_t a1);

#ifdef __cplusplus
}
#endif
