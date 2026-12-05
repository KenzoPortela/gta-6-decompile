#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a74f50_33 s_140004430_0
#define s_140a74f50_32 s_140032520_39
#define s_140a74d00_32 s_14002eb40_36
#define s_140a74d00_34 s_14002eb40_36
#define s_140a74d00_35 s_14005a760_32
#define s_140a74f50_0 s_140051e80_0
#define s_140a74f50_1 s_14005a470_37
#define s_140a74fc0_32 s_140001550_32
#define s_140a74fc0_33 s_140003a10_33
#define s_140a74fc0_34 s_140206a40_36
#define s_140a74fc0_36 s_14005a760_32
#define s_140a74fc0_37 s_1402aadd0_37
#define s_140a74fc0_38 s_1402aadd0_37
#define s_140a74fc0_39 s_14005a760_32
#define s_140a74fc0_40 s_1402aadd0_37

struct s_140a74d00_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[728];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74d00_1) == 772, "");
struct s_140a74d00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74d00_33) == 16, "");
struct s_140a74fc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[36];
    uint16_t f0x74_16;
    uint8_t f0x76_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74fc0_0) == 119, "");
struct s_140a74fc0_35 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint8_t _pad_0x40[2];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74fc0_35) == 67, "");

struct s_140a74d00_1;
struct s_140051e80_0;
struct s_14005a470_37;
struct s_140a74fc0_0;

extern uint8_t g_1469483bf;
extern uint8_t g_1476aaaba;
extern uint16_t g_147b9a7b8;
extern uint16_t g_147b9a7ba;
extern uint16_t g_147b9a7bc;
extern uint16_t g_147b9a7be;
extern uint64_t g_147b9a7c0;

void sub_140a74d00(void *a1, struct s_140a74d00_1 *a2);
void sub_140a74f30(struct s_140a74fc0_0 *a1, uint8_t a2);
int8_t sub_140a74f40(void);
void sub_140a74f50(struct s_140a74f50_0 *a1, struct s_140a74f50_1 *a2, uint64_t a3);
void sub_140a74fc0(struct s_140a74fc0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
