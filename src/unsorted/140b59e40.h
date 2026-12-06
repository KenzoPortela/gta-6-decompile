#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5b750_0 s_140b59e40_1
#define s_140b5a5d0_33 s_140007210_32
#define s_140b5a5d0_34 s_140007210_32
#define s_140b5a5d0_35 s_140007210_32
#define s_140b5a5d0_37 s_14061ad70_37
#define s_140b5aed0_32 s_14002dec0_2
#define s_140b5b430_1 s_14036b6e0_35
#define s_140b5b430_3 s_14006e770_32
#define s_140b5b430_32 s_1407625d0_1
#define s_140b5b6b0_32 s_140001550_33
#define s_140b5b6f0_32 s_140001550_32
#define s_140b5b6f0_34 s_140001550_33
#define s_144db9200_0 s_140008d40_0

#define FD_SLOTS_class_1461ecd90 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461ecd90_vtbl { FD_SLOTS_class_1461ecd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecd90_vtbl) == 16, "");
#define FD_FIELDS_class_1461ecd90 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[48]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t f0x54_8; \
    uint8_t f0x55_8; \
    uint8_t _pad_0x56[2]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[176]; \
    uint64_t f0x118_64;  \
    uint64_t f0x120_64;  \
    uint32_t f0x128_32;
struct class_1461ecd90 { union { struct class_1461ecd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecd90 
#ifdef __cplusplus
void sub_141043e20();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecd90) == 300, "");
struct s_140b59e40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b59e40_1) == 9, "");
struct s_140b5a5d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[8];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5a5d0_0) == 32, "");
struct s_140b5a5d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5a5d0_32) == 112, "");
struct s_140b5a5d0_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[18];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5a5d0_36) == 40, "");
struct s_140b5adc0_0 {
    uint8_t _pad_0x0[4888];
    uint64_t f0x1318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5adc0_0) == 4896, "");
struct s_140b5adc0_32 {
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint8_t _pad_0xc70[8];
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5adc0_32) == 3200, "");
struct s_140b5b430_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[3156];
            uint64_t f0xc68_64;
            uint64_t f0xc70_64;
            uint64_t f0xc78_64;
            uint8_t _pad_0xc80[71336];
            uint64_t f0x12328_64;
            uint8_t _pad_0x12330[56];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[544];
            uint64_t f0x12748_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b430_0) == 75600, "");
struct s_140b5b6f0_33 {
    uint8_t _pad_0x0[1032];
    uint64_t f0x408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b6f0_33) == 1040, "");
#define s_140b5afd0_32 class_1461ecd90
#define s_140b59e40_0 class_146568df0

struct class_146568df0;
struct s_140b59e40_1;
struct s_140b5a5d0_0;
struct s_140b5adc0_0;
struct s_140b5b430_0;
struct s_14036b6e0_35;
struct s_14006e770_32;
struct s_140b59e40_1;
struct s_140008d40_0;

extern const uint8_t g_1465691b0[];
extern const uint8_t g_14656a3e0[];
extern const uint8_t g_14656a590[];
extern const uint8_t g_146598988[];
extern const uint8_t g_146598a08[];
extern const uint8_t g_1465998c0[];
extern const uint8_t g_14659a778[];
extern const uint8_t g_14659b630[];
extern uint32_t g_1471b6334;
extern uint8_t g_1475a4870[];
extern uint64_t g_1475d5948;
extern uint8_t g_1475d5988[];
extern uint64_t g_1475d5990;
extern uint8_t g_1475d5ad8[];
extern uint64_t g_1475d5ae0;
extern uint8_t g_1475d5ae8[];
extern uint64_t g_1475d5af0;
extern uint64_t g_1475d5af8;
extern uint32_t g_1475d5b18;
extern uint64_t g_1475d5b20;
extern uint64_t g_1475d5b28;
extern uint8_t g_148420aa0[];
extern uint64_t g_148420aa8;

int32_t sub_140b59e40(struct class_146568df0 *a1, struct s_140b59e40_1 *a2, uint32_t a3);
uint64_t sub_140b5a490(struct s_140b5a5d0_0 *a1);
int32_t sub_140b5a4a0(uint32_t a1);
void *sub_140b5a4c0(uint32_t a1);
void *sub_140b5a4f0(uint32_t a1);
void *sub_140b5a5d0(struct s_140b5a5d0_0 *a1, uint8_t a2);
uint64_t sub_140b5adc0(struct s_140b5adc0_0 *a1, uint32_t a2);
int32_t sub_140b5ae90(uint32_t a1);
int32_t sub_140b5aeb0(uint32_t a1);
uint64_t sub_140b5aed0(uint32_t a1);
int32_t sub_140b5afb0(uint32_t a1);
void *sub_140b5afd0(struct s_144db9200_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4);
int32_t sub_140b5b430(struct s_140b5b430_0 *a1, struct s_140b5b430_1 *a2, uint32_t a3, struct s_140b5b430_3 *a4, uint64_t a5);
int32_t sub_140b5b640(void *a1, uint64_t a2, void *a3, ...);
void sub_140b5b6b0(void);
void sub_140b5b6f0(void);
void sub_140b5b750(struct s_140b5b750_0 *a1);

#ifdef __cplusplus
}
#endif
