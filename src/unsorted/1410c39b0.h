#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c3ae0_2 s_1402e9420_0
#define s_1410c3b80_0 s_1402e9420_0
#define s_1410c39b0_33 s_14001b020_1
#define s_1410c39b0_34 s_14032f930_16
#define s_1410c3ae0_0 s_14004cb50_0
#define s_1410c3b30_33 s_14004cba0_33
#define s_1410c3b30_34 s_14001b020_1
#define s_1410c3d60_32 s_1400027a0_34
#define s_1410c3e30_32 s_140001550_32
#define s_1410c3e30_33 s_140003a10_33
#define s_1410c3e30_34 s_140003fc0_33
#define s_1410c3e30_35 s_140003a10_33
#define s_1410c3e30_36 s_140003a10_33

#define FD_FIELDS_class_14651f970 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[800]; \
    uint64_t f0x330_64; \
    uint8_t _pad_0x338[128]; \
    uint64_t f0x3b8_64; \
    uint8_t _pad_0x3c0[72]; \
    uint64_t f0x408_64; \
    uint8_t _pad_0x410[72]; \
    uint32_t f0x458_32; \
    uint32_t f0x45c_32; \
    uint8_t _pad_0x460[72]; \
    uint64_t f0x4a8_64; \
    uint32_t f0x4b0_32; \
    uint32_t f0x4b4_32; \
    uint8_t _pad_0x4b8[168]; \
    uint8_t f0x560_8; \
    uint8_t _pad_0x561[27]; \
    uint64_t f0x57c_64; \
    uint16_t f0x584_16; \
    uint8_t _pad_0x586[14]; \
    uint64_t f0x594_64; \
    uint16_t f0x59c_16; \
    uint8_t _pad_0x59e[14]; \
    uint64_t f0x5ac_64; \
    uint16_t f0x5b4_16; \
    uint8_t _pad_0x5b6[14]; \
    uint64_t f0x5c4_64; \
    uint16_t f0x5cc_16; \
    uint8_t _pad_0x5ce[2]; \
    uint64_t f0x5d0_64; \
    uint8_t _pad_0x5d8[92]; \
    uint32_t f0x634_32; \
    uint32_t f0x638_32; \
    uint8_t _pad_0x63c[24]; \
    uint32_t f0x654_32; \
    uint8_t _pad_0x658[4]; \
    uint8_t f0x65c_8; \
    uint8_t _pad_0x65d[11]; \
    uint32_t f0x668_32; \
    uint8_t f0x66c_8; \
    uint8_t _pad_0x66d[1]; \
    uint32_t f0x66e_32; \
    uint8_t _pad_0x672[1]; \
    uint8_t f0x673_8; \
    uint8_t _pad_0x674[4]; \
    uint32_t f0x678_32; \
    uint8_t _pad_0x67c[8]; \
    uint8_t f0x684_8;
struct class_14651f970 { union { struct class_14651f970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f970 
#ifdef __cplusplus
struct class_14651f970 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f970) == 1669, "");
struct s_1410c3b30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c3b30_0) == 16, "");
struct s_1410c3b30_32 {
    uint8_t _pad_0x0[1032];
    uint64_t f0x408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c3b30_32) == 1040, "");
struct s_1410c3de0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c3de0_32) == 16, "");
#define s_1410c39b0_32 class_146628a10

struct class_14651f970;
struct s_14004cb50_0;
struct s_1402e9420_0;
struct s_1410c3b30_0;
struct s_1402e9420_0;

extern const uint8_t g_14651f970[];
extern uint64_t g_1499a3fa0;
extern uint8_t g_1499a3fa8[];

uint64_t sub_1410c39b0(void *a1, uint64_t a2, uint32_t a3, struct class_14651f970 *a4);
uint64_t sub_1410c3ae0(struct s_1410c3ae0_0 *a1, uint64_t a2, struct s_1410c3ae0_2 *a3);
void sub_1410c3b30(struct s_1410c3b30_0 *a1, uint64_t a2);
uint64_t class_14651f970__vf1_off1(struct s_1410c3b80_0 *a1);
uint64_t sub_1410c3d60(uint64_t a1);
uint64_t sub_1410c3db0(uint32_t a1);
uint64_t sub_1410c3de0(void *a1);

#ifdef __cplusplus
}
#endif
