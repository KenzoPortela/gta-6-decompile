#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c9faf0_0 s_1402112f0_0
#define s_140c9faf0_32 s_1402112f0_0
#define s_140c9fbb0_0 s_1402112f0_0
#define s_140c9fbb0_32 s_1402112f0_0
#define s_140c9fc60_0 s_1402112f0_0
#define s_140c9fc60_32 s_1402112f0_0
#define s_140c9faf0_33 s_140302de0_32
#define s_140c9fbb0_33 s_140302de0_32
#define s_140c9fc60_33 s_140302de0_32

struct s_140c9fc20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[1344];
            uint16_t f0x5a0_16;
            uint8_t _pad_0x5a2[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1440];
            uint32_t f0x5a0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9fc20_0) == 1444, "");

struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_140c9fc20_0;
struct s_1402112f0_0;

int32_t sub_140c9fa90(void *a1, int32_t a2, uint32_t a3);
void sub_140c9faf0(struct s_140c9faf0_0 *a1);
void sub_140c9fbb0(struct s_140c9fbb0_0 *a1);
void sub_140c9fc20(struct s_140c9fc20_0 *a1);
void sub_140c9fc60(struct s_140c9fc60_0 *a1);

#ifdef __cplusplus
}
#endif
