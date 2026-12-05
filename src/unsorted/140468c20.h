#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140468c20_32 s_140049890_33

struct s_140468c20_0 {
    uint8_t _pad_0x0[1112];
    uint32_t f0x458_32;
    uint32_t f0x45c_32;
    uint64_t f0x460_64;
    uint8_t _pad_0x468[129];
    uint8_t f0x4e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468c20_0) == 1258, "");

struct s_140468c20_0;

extern uint64_t g_1493f35b8;

void sub_140468c20(struct s_140468c20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
