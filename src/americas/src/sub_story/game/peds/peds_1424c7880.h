#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424c7950_0 s_140030be0_0
#define s_1424c7bf0_0 s_140030be0_0
#define s_1424c7cd0_0 s_140030be0_0
#define s_1424c7950_32 s_140aabb10_32
#define s_1424c7950_33 s_140aae330_32
#define s_1424c7cd0_32 s_140aae330_32

struct s_1424c7950_1 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[24];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c7950_1) == 124, "");

struct s_140030be0_0;
struct s_1424c7950_1;
struct s_140030be0_0;
struct s_140030be0_0;

int8_t sub_1424c7880(void *a1, uint16_t a2, uint64_t a3);
int8_t sub_1424c7950(struct s_1424c7950_0 *a1, struct s_1424c7950_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_1424c7bf0(struct s_1424c7bf0_0 *a1, void *a2);
void sub_1424c7cd0(struct s_1424c7cd0_0 *a1);

#ifdef __cplusplus
}
#endif
