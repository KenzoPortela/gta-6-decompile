#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b7070_0 s_140003730_35

struct s_1404b7040_32 {
    uint8_t _pad_0x0[7608];
    uint64_t f0x1db8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7040_32) == 7616, "");

struct s_140003730_35;

int32_t sub_1404b7040(uint32_t a1);
int8_t sub_1404b7070(struct s_1404b7070_0 *a1);

#ifdef __cplusplus
}
#endif
