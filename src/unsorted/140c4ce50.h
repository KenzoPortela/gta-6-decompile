#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4ce60_35 s_140004430_0
#define s_140c4ce60_36 s_140032520_39
#define s_140c4ce60_32 s_140001550_32
#define s_140c4ce60_33 s_140003a10_33
#define s_140c4ce60_34 s_1404adb70_34
#define s_140c4ce60_37 s_140003a10_33

struct s_140c4ce60_0 {
    uint8_t _pad_0x0[29600];
    uint8_t f0x73a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4ce60_0) == 29601, "");

struct s_140c4ce60_0;

uint64_t sub_140c4ce50(struct s_140c4ce60_0 *a1);
uint64_t sub_140c4ce60(struct s_140c4ce60_0 *a1);

#ifdef __cplusplus
}
#endif
