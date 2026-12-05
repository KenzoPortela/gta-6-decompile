#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140676150_0 s_140140e40_0
#define s_140676450_0 s_140038aa0_36
#define s_14535ce30_0 s_1400095e0_35

struct s_140676450_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676450_32) == 136, "");
#define s_140676150_32 class_14633bd40

struct s_140140e40_0;
struct s_140038aa0_36;
struct s_1400095e0_35;

int32_t sub_140676150(struct s_140676150_0 *a1, void *a2);
void sub_140676450(struct s_140676450_0 *a1, struct s_14535ce30_0 *a2);

#ifdef __cplusplus
}
#endif
