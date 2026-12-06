#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089a310_32 s_14007d080_36
#define s_14089a4d0_32 s_140040ec0_34

#define FD_SLOTS_class_1461d7530 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461d7530_vtbl { FD_SLOTS_class_1461d7530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7530_vtbl) == 48, "");
#define FD_SLOTS_class_1461ddcd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461ddcd0_vtbl { FD_SLOTS_class_1461ddcd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddcd0_vtbl) == 32, "");
#define FD_FIELDS_class_1461d7530 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1461d7530 { union { struct class_1461d7530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d7530 
#ifdef __cplusplus
int32_t vf1(void *a2); int8_t vf4(void *a2, void *a3); struct class_1461d7530 * ctor(); struct class_1461d7530 * deleting_dtor(uint32_t a2); void vf2(void *a2); void vf3(); void vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7530) == 24, "");
#define FD_FIELDS_class_1461ddcd0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1461ddcd0 { union { struct class_1461ddcd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ddcd0 
#ifdef __cplusplus
int32_t vf1(struct s_140040480_0 *a2); int8_t sub_1410f2eb0(struct s_1400152e0_32 *a2); struct class_1461ddcd0 * deleting_dtor(uint32_t a2); void sub_1423fe0a0(struct s_1400152e0_32 *a2); void sub_1454f5e60(void *a2); void vf2(struct s_140040480_0 *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddcd0) == 56, "");
struct s_14089a310_33 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[28];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a310_33) == 208, "");
struct s_14089a4d0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089a4d0_33) == 92, "");

struct class_1461d7530;
struct class_1461ddcd0;

extern uint8_t g_1475a01c0[];
extern uint32_t g_1475a0760;
extern uint64_t g_1475a0788;
extern uint64_t g_14764b698;
extern uint8_t g_14aa31c1a;
extern uint32_t g_14aa31c40;

void sub_14089a2c0(void);

#ifdef __cplusplus
}
#endif
