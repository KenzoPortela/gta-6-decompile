#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e94e0_33 s_1404fbb70_34

struct s_1408e94d0_0 {
    uint8_t _pad_0x0[4936];
    uint32_t f0x1348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e94d0_0) == 4940, "");
struct s_1408e94e0_32 {
    uint8_t _pad_0x0[9000];
    uint64_t f0x2328_64;
    uint8_t _pad_0x2330[848];
    uint64_t f0x2680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e94e0_32) == 9864, "");

struct s_1408e94d0_0;

uint64_t sub_1408e9490(uint32_t a1);
void sub_1408e94d0(struct s_1408e94d0_0 *a1, uint32_t a2);
void sub_1408e94e0(uint32_t a1, void *a2);
int32_t sub_1408e9510(int32_t a1);

#ifdef __cplusplus
}
#endif
