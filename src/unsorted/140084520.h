#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140084520_0 s_1400016d0_33
#define s_1400847e0_0 s_1400016d0_33
#define s_140084520_3 s_140066da0_32
#define s_140084730_0 s_140084520_3
#define s_140084730_32 s_140084730_16
#define s_14057dcf0_3 s_1400044d0_16

struct s_140084730_16 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140084730_16) == 432, "");
struct s_1400847e0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400847e0_1) == 44, "");

struct s_1400016d0_33;
struct s_140066da0_32;
struct s_140066da0_32;
struct s_1400016d0_33;
struct s_1400847e0_1;
struct s_1400044d0_16;

extern const uint8_t g_1466c8688[];
extern const uint8_t g_1466c8690[];

void sub_140084520(struct s_140084520_0 *a1, void *a2, uint64_t a3, struct s_140084520_3 *a4, uint64_t a5);
int8_t sub_140084700(uint32_t a1);
uint64_t sub_140084710(uint8_t a1, uint32_t a2);
void sub_140084730(struct s_140084730_0 *a1);
void sub_140084790(void *a1, uint32_t a2);
void sub_1400847e0(struct s_1400847e0_0 *a1, struct s_1400847e0_1 *a2, void *a3, uint64_t a4);
void sub_140084cc0(void *a1, struct s_14057dcf0_3 *a2);

#ifdef __cplusplus
}
#endif
