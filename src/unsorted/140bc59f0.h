#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc5aa0_0 s_140060340_1
#define s_140bc5b20_32 s_140004ce0_1

#define FD_SLOTS_class_14655d3b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_14655d3b0_vtbl { FD_SLOTS_class_14655d3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d3b0_vtbl) == 128, "");
#define FD_SLOTS_class_14654ceb0 FD_SLOTS_class_14655d3b0
struct class_14654ceb0_vtbl { FD_SLOTS_class_14654ceb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654ceb0_vtbl) == 128, "");
#define FD_FIELDS_class_14655d3b0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[3]; \
    uint8_t f0x37_8; \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8;
struct class_14655d3b0 { union { struct class_14655d3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d3b0 
#ifdef __cplusplus
int32_t vf15(); int32_t vf7(uint32_t a2); int8_t vf11(); int8_t vf14(); int8_t vf3(); int8_t vf6(uint32_t a2); struct class_14655d3b0 * ctor(); struct class_14655d3b0 * deleting_dtor(uint32_t a2); uint64_t vf5(); void dtor(); void sub_140bc5bf0(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d3b0) == 61, "");
#define FD_FIELDS_class_14654ceb0 FD_FIELDS_class_14655d3b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3d[3]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            union { uint64_t f0x70_64; struct class_14654ceb0 *f0x70_p; }; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[16]; \
            uint64_t f0x90_64;  \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3d[11]; \
            uint32_t f0x48_32; \
            uint8_t _pad1_0x4c[12]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[4]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_14654ceb0 { union { struct class_14654ceb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654ceb0 
#ifdef __cplusplus
int32_t vf8(void *a2); int32_t vf9(void *a2); int8_t vf10(); int8_t vf11(); struct class_14654ceb0 * ctor(); struct class_14654ceb0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2(); void dtor(); void vf3(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654ceb0) == 160, "");
struct s_140bc5b20_33 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5b20_33) == 16, "");
#define s_140bc5bf0_0 class_14655d3b0

struct class_14654ceb0;
struct class_14655d3b0;
struct s_140060340_1;

extern uint8_t g_147134a90[];
extern uint64_t g_1498f84e0;
extern uint8_t g_14aad5ea8[];
extern uint8_t g_14aad5eac;

void sub_140bc59f0(void);
int32_t sub_140bc5a90(uint8_t a1);
void sub_140bc5aa0(struct s_140bc5aa0_0 *a1, uint32_t a2);
int32_t sub_140bc5ab0(uint64_t a1);
void sub_140bc5c20(void);

#ifdef __cplusplus
}
#endif
