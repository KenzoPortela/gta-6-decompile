#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142214800_32 s_1422146d0_0
#define s_142214aa0_0 s_1422146d0_0
#define s_142214c50_38 s_1422146d0_0
#define s_142214c50_39 s_1422146d0_0
#define s_1422153b0_0 s_1422146d0_0
#define s_142214c50_32 s_1401e0fd0_57
#define s_1422150b0_0 s_142214c50_34
#define s_1422150b0_32 s_142214c50_35
#define s_142214c50_36 s_1400dd220_37
#define s_142214c50_37 s_140261fe0_0
#define s_1422159c0_0 s_140006c10_32
#define s_142215ea0_0 s_140064f50_2
#define s_142215ea0_32 s_140001550_32
#define s_142215ea0_33 s_1405f8a70_36
#define s_142215ef0_32 s_1400634d0_0
#define s_1422161f0_32 s_140001550_32
#define s_1422161f0_33 s_140046740_34
#define s_142216220_1 s_14030c430_0
#define s_142216db0_0 s_142216c10_0
#define s_142216ee0_0 s_142216c10_0
#define s_142216ff0_0 s_142216c10_0
#define s_142216c10_34 s_142216c10_33
#define s_142216c10_35 s_142216c10_33
#define s_142216c10_38 s_142216c10_33
#define s_142216ee0_33 s_142216c10_33
#define s_142216ee0_34 s_142216c10_33
#define s_142216ee0_35 s_142216c10_33
#define s_142216ff0_32 s_142216c10_33
#define s_142216c10_36 s_140001830_35
#define s_142216db0_1 s_142216d90_0
#define s_142216db0_32 s_142216d90_0
#define s_142216db0_34 s_142216d90_0
#define s_142216ee0_32 s_142216d90_0
#define s_142216ff0_33 s_142216d90_0
#define s_142216db0_33 s_140066da0_32

#define FD_SLOTS_class_146187af0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146187af0_vtbl { FD_SLOTS_class_146187af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187af0_vtbl) == 72, "");
#define FD_FIELDS_class_146187af0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[13]; \
            uint64_t f0x15_64; \
            uint8_t f0x1d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint8_t f0x1c_8; \
        }; \
    };
struct class_146187af0 { union { struct class_146187af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187af0 
#ifdef __cplusplus
struct class_146187af0 * ctor(); uint64_t vf5(); void dtor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187af0) == 30, "");
struct _iobuf {
    uint8_t _pad_0x0[8];
} __attribute__((packed));
_Static_assert(sizeof(struct _iobuf) == 8, "");
struct s_1422146d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422146d0_0) == 32, "");
struct s_142214c50_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142214c50_33) == 26, "");
struct s_142214c50_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142214c50_34) == 16, "");
struct s_142214c50_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[38];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[14];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
            uint8_t _pad1_0x1a[38];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142214c50_35) == 96, "");
struct s_1422150b0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422150b0_1) == 9, "");
struct s_1422150b0_2 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422150b0_2) == 32, "");
struct s_1422154e0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422154e0_32) == 96, "");
struct s_142215860_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142215860_0) == 32, "");
struct s_142215860_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142215860_1) == 32, "");
struct s_142216290_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142216290_32) == 32, "");
struct s_142216c10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142216c10_0) == 145, "");
struct s_142216c10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142216c10_32) == 30, "");
struct s_142216c10_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142216c10_33) == 29, "");
struct s_142216c10_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142216c10_37) == 16, "");
struct s_142216d90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142216d90_0) == 49, "");
struct s_142216db0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142216db0_35) == 40, "");

struct class_146187af0;
struct s_1422146d0_0;
struct s_1422146d0_0;
struct s_142214c50_34;
struct s_1422150b0_1;
struct s_1422150b0_2;
struct s_1422146d0_0;
struct s_142215860_0;
struct s_142215860_1;
struct s_140006c10_32;
struct s_140064f50_2;
struct s_14030c430_0;
struct s_142216c10_0;
struct s_142216d90_0;
struct s_142216c10_0;
struct s_142216d90_0;
struct s_142216c10_0;
struct s_142216c10_0;
struct s_142631d10_0;
struct tm;

extern const v256_t g_1461887b0;
extern const v256_t g_1461887d0;
extern const v256_t g_1461887f1;
extern const v256_t g_146188811;
extern const v256_t g_146188831;
extern const v256_t g_146188840;
extern const v256_t g_146188860;
extern const v256_t g_146188880;
extern const uint8_t g_1461888a1[];
extern const uint8_t g_14678d1bc[];
extern const v256_t g_14678d218;
extern const v256_t g_14678d262;
extern uint64_t g_146843320;
extern uint8_t g_146844a24[];
extern uint8_t g_146844a28[];
extern uint64_t g_146845e28;
extern uint8_t g_147135f38[];
extern uint8_t g_1471b6060[];
extern uint8_t g_1471b60b0;
extern uint64_t g_1471b62b0;
extern uint64_t g_1471b62b8;
extern uint64_t g_1471b62c0;
extern uint64_t g_1471b62c8;
extern uint8_t g_1471b62d0;
extern uint64_t g_1471b62d8;
extern uint64_t g_1471b62f0;
extern uint64_t g_1471b6310;
extern uint8_t g_1471b6330;
extern uint8_t g_1471b6331;
extern uint64_t g_1471b6338;
extern uint8_t g_1471b6340;
extern uint64_t g_1471b6348;
extern uint32_t g_1471b6358;
extern uint64_t g_1471b6360;
extern uint64_t g_1471b63d8;
extern uint64_t g_1471b63e8;
extern uint64_t g_1471b63f0;
extern uint64_t g_1471b63f8;
extern uint64_t g_1471b6400;
extern uint16_t g_1471b6408;
extern uint64_t g_1471b6410;
extern uint8_t g_1471b7460[];
extern uint8_t g_1471b9570[];
extern uint32_t g_1471be570;
extern uint64_t g_1471be578;
extern uint32_t g_1471be580;
extern uint8_t g_1474fc238;
extern uint8_t g_14999ab98;

int32_t sub_142213c90(void);
void sub_142213d00(void *a1, uint64_t a2);
void sub_142213e10(void *a1);
void sub_142213f40(void *a1, ...);
void sub_142213f90(uint64_t a1);
void sub_142213ff0(void *a1);
int32_t sub_142214040(void *a1);
int32_t sub_142214540(void);
struct s_1422146d0_0 *sub_1422146d0(struct s_1422146d0_0 *a1, uint64_t a2, void *a3);
void sub_1422147e0(struct s_142631d10_0 *a1);
int32_t sub_142214800(void *a1, void *a2, uint64_t a3, void *a4);
void sub_142214a90(void);
struct s_142214aa0_0 *sub_142214aa0(struct s_142214aa0_0 *a1, uint64_t a2, void *a3, uint64_t a4);
int8_t sub_142214c10(uint8_t a1);
void sub_142214c50(void);
void sub_1422150b0(struct s_1422150b0_0 *a1, struct s_1422150b0_1 *a2, struct s_1422150b0_2 *a3);
struct s_1422153b0_0 *sub_1422153b0(struct s_1422153b0_0 *a1, uint64_t a2);
void sub_1422154e0(void *a1, void *a2);
int8_t sub_142215860(struct s_142215860_0 *a1, struct s_142215860_1 *a2);
void sub_1422158b0(void);
void sub_1422158d0(void *a1, uint32_t a2);
void *sub_142215910(void *a1, void *a2, ...);
void sub_142215950(void *a1, uint32_t a2);
void *sub_142215980(void *a1, ...);
void sub_1422159c0(struct s_1422159c0_0 *a1);
void sub_1422159f0(void);
void sub_142215a20(void);
uint64_t sub_142215a60(void);
void *sub_142215e10(void);
int32_t sub_142215ea0(struct s_142215ea0_0 *a1);
void sub_142215ef0(void *a1, uint32_t a2, uint8_t a3, uint32_t a4);
void sub_142215fd0(void);
void sub_1422160b0(uint64_t a1);
void sub_142216160(void *a1);
void sub_1422161b0(void);
uint64_t sub_1422161f0(uint64_t a1);
void sub_142216220(int32_t a1, struct s_142216220_1 *a2);
void sub_142216290(uint32_t a1);
void sub_1422162d0(uint64_t a1, struct tm *a2);
int8_t sub_142216300(uint32_t a1, uint32_t a2);
void sub_142216320(void);
void sub_142216360(void *a1);
uint64_t sub_142216390(uint64_t a1);
void sub_1422163c0(void *a1, uint64_t a2);
void sub_1422163d0(uint64_t a1);
int32_t sub_142216940(uint64_t a1);
void sub_142216a60(uint64_t a1);
void sub_142216b20(uint64_t a1);
void sub_142216b60(void);
void sub_142216b90(void *a1);
uint64_t sub_142216bf0(void);
void sub_142216c10(struct s_142216c10_0 *a1, uint32_t a2);
void sub_142216d90(struct s_142216d90_0 *a1);
uint64_t sub_142216db0(struct s_142216db0_0 *a1, struct s_142216db0_1 *a2, uint8_t a3);
uint64_t sub_142216ee0(struct s_142216ee0_0 *a1);
void sub_142216ff0(struct s_142216ff0_0 *a1);

#ifdef __cplusplus
}
#endif
