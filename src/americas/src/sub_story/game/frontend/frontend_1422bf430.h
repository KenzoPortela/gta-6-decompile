#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1414d47c0.h"
#define s_1422bfaa0_0 s_14050c330_0
#define s_1422bfd20_0 s_14050c330_0
#define s_1422bfe10_0 s_14050c330_0
#define s_1422bfe60_0 s_14050c330_0
#define s_1422bf880_32 s_140007210_32
#define s_1422bf950_32 s_140101200_32
#define s_1422bfa00_32 s_140007210_32
#define s_1422bfaa0_32 s_140007210_32
#define s_1422bfb40_32 s_1400095e0_35
#define s_1422bfb40_33 s_1400095e0_35
#define s_1422bfb40_34 s_1400095e0_35
#define s_1422bfd20_32 s_140007210_32
#define s_1422bfe10_32 s_140669e30_32
#define s_1422bfe60_32 s_140007210_32
#define s_1422bff30_32 s_1400095e0_35

#define FD_SLOTS_class_1461a23b0 FD_SLOTS_class_1461a0f90
struct class_1461a23b0_vtbl { FD_SLOTS_class_1461a23b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a23b0_vtbl) == 512, "");
#define FD_FIELDS_class_1461a23b0 FD_FIELDS_class_1461a0f90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x180_64;  \
            uint32_t f0x188_32; \
            uint32_t f0x18c_32; \
            uint8_t f0x190_8; \
            uint8_t _pad_0x191[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x180[8]; \
            uint64_t f0x188_64; \
        }; \
    };
struct class_1461a23b0 { union { struct class_1461a23b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a23b0 
#ifdef __cplusplus
__regs_t vf25(); int8_t vf3(void *a2); struct class_1461a23b0 * ctor(); struct class_1461a23b0 * deleting_dtor(uint32_t a2); void * vf5(void *a2); void sub_1422bfaa0(); void sub_1422bfd20(); void sub_1422bfe60(); void vf26(); void vf42(); void vf45(void *a2); void vf51(); void vf59();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a23b0) == 408, "");
struct s_1422bf880_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[52];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bf880_33) == 73, "");
struct s_1422bfd20_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bfd20_33) == 73, "");
#define s_1422bfb40_0 class_1461ac380
#define s_1422bff30_0 class_1461ac380
#define s_1422c00f0_1 class_1461ac380

struct class_1461a0f90;
struct class_1461a23b0;
struct class_146209ce0;
struct class_14658ff50;
struct class_14659e650;

extern const uint8_t g_1461a23b0[];
extern const uint8_t g_1461a25b0[];
extern const uint8_t g_1461a25c0[];
extern const uint8_t g_1461a25d0[];
extern const uint8_t g_1461a25e0[];
extern const uint8_t g_1461a25f0[];
extern uint64_t g_146854718;
extern uint32_t g_146854728;
extern uint32_t g_146855140;
extern uint8_t g_146858dac[];

struct class_1461a23b0 *sub_1422bf430(void);
void sub_1422bf460(uint64_t a1, struct class_1461a23b0 *a2);
void sub_1422bf470(uint64_t a1, struct class_1461a0f90 *a2);
uint64_t sub_1422bf4f0(void *a1, uint32_t a2);
uint64_t sub_1422bf530(void *a1, uint32_t a2);
uint64_t sub_1422bf540(void *a1, uint32_t a2);
uint64_t sub_1422bf550(void *a1, uint32_t a2);
uint64_t sub_1422bf560(void *a1, uint32_t a2);
struct class_14659e650 *class_1461a0f90__vf2(void);
void *class_1461a0f90__vf4(uint64_t a1, void *a2);
void sub_1422bf5e0(void *a1);
uint64_t class_1461a0f60__vf3(uint64_t a1, uint32_t a2);
struct class_1461a0f90 *sub_1422bf680(void *a1, uint32_t a2);
struct class_1461a0f90 *sub_1422bf6c0(void *a1, uint32_t a2);
struct class_1461a0f90 *sub_1422bf700(void *a1, uint32_t a2);
struct class_1461a0f90 *sub_1422bf740(void *a1, uint32_t a2);
struct class_1461a0f90 *sub_1422bf780(void *a1, uint32_t a2);
void *class_1461a23b0__vf4(uint64_t a1, void *a2);
int32_t sub_1422bf870(void);
void sub_1422bfa00(struct class_146209ce0 *a1);
void *sub_1422bfb30(void);
void sub_1422bfb40(struct class_14658ff50 *a1);
void sub_1422bfe10(struct class_1461a23b0 *a1);
void sub_1422bff30(struct class_14658ff50 *a1, void *a2, uint128_t a3, uint32_t a4);
void sub_1422c0150(void *a1);

#ifdef __cplusplus
}
#endif
