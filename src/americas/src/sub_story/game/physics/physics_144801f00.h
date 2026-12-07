#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144801f00_32 s_1400ebd90_0
#define s_144801f00_33 s_1400ebd90_33
#define s_144801f00_0 s_140179e90_34
#define s_144801f00_34 s_140166af0_37

struct s_144801f00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144801f00_1) == 40, "");

struct s_140179e90_34;
struct s_144801f00_1;

void sub_144801f00(struct s_144801f00_0 *a1, struct s_144801f00_1 *a2);

#ifdef __cplusplus
}
#endif
