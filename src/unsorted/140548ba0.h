#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140548c50_0 s_1404b3460_1
#define s_140548c90_0 s_140548ba0_0
#define s_140548ba0_33 s_140001550_33
#define s_140548c90_32 s_140001550_33
#define s_1406af430_0 s_14034efb0_33

struct s_140548ba0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548ba0_0) == 37, "");
struct s_140548ba0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1272];
    uint64_t f0x508_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548ba0_32) == 1296, "");

struct s_140548ba0_0;
struct s_1404b3460_1;
struct s_140548ba0_0;
struct s_14034efb0_33;

int8_t sub_140548ba0(struct s_140548ba0_0 *a1);
int8_t sub_140548c40(void *a1, struct s_140548c50_0 *a2);
int8_t sub_140548c50(struct s_140548c50_0 *a1, void *a2);
int16_t sub_140548c80(void *a1, uint32_t a2);
void sub_140548c90(struct s_140548c90_0 *a1);
int8_t sub_140548d30(struct s_1406af430_0 *a1);

#ifdef __cplusplus
}
#endif
