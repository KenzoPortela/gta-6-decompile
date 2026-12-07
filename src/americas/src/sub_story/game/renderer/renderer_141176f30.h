#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141176f30_32 s_140004ce0_1
#define s_141176fd0_32 s_1400095e0_32
#define s_141177040_0 s_140001550_33
#define s_141177040_32 s_1401004e0_36

struct s_141176f30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176f30_0) == 16, "");
struct s_141176fd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176fd0_0) == 16, "");

struct s_141176f30_0;
struct s_141176fd0_0;
struct s_140001550_33;

int32_t sub_141176f30(struct s_141176f30_0 *a1);
int32_t sub_141176fc0(struct s_141176fd0_0 *a1, uint32_t a2);
int32_t sub_141176fd0(struct s_141176fd0_0 *a1, uint32_t a2);
void *sub_141177040(struct s_141177040_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
