#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bbb140_32 s_1400016d0_33
#define s_140bbb140_34 s_1400b2bd0_32
#define s_140bbb140_36 s_1400b2bd0_32
#define s_140bbb140_0 s_140b1c260_0
#define s_140bbaf00_0 s_14004d3c0_1
#define s_140bbaf50_0 s_1403da910_40
#define s_140bbaf50_32 s_140001550_32
#define s_140bbaf50_33 s_140003a10_33
#define s_140bbaf50_34 s_14001a000_35
#define s_140bbaf50_35 s_140003a10_33
#define s_140bbb140_35 s_1401d85a0_34
#define s_140bbb140_37 s_140001140_32
#define s_140bbb140_38 s_14098b110_33
#define s_140bbb140_40 s_140001440_32

#define FD_SLOTS_class_14630f5b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14630f5b0_vtbl { FD_SLOTS_class_14630f5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630f5b0_vtbl) == 32, "");
#define FD_FIELDS_class_14630f5b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[5096]; \
            uint64_t f0x1410_64; \
            uint8_t f0x1418_8; \
            uint8_t f0x1419_8; \
            uint8_t _pad_0x141a[2994]; \
            uint32_t f0x1fcc_32; \
            uint64_t f0x1fd0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5132]; \
            uint32_t f0x1414_32; \
        }; \
    };
struct class_14630f5b0 { union { struct class_14630f5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630f5b0 
#ifdef __cplusplus
struct class_14630f5b0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); void dtor(); void sub_1422ac960(); void sub_1422aca40();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630f5b0) == 8152, "");
struct s_140bbb080_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[5080];
    uint64_t f0x1400_64;
    uint64_t f0x1408_64;
    uint32_t f0x1410_32;
    uint32_t f0x1414_32;
    uint8_t _pad_0x1418[1];
    uint8_t f0x1419_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbb080_0) == 5146, "");
struct s_140bbb140_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[435];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbb140_39) == 456, "");
struct s_140bbb140_41 {
    uint8_t _pad_0x0[1192];
    uint32_t f0x4a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbb140_41) == 1196, "");
#define s_140bbb130_0 class_14630f5b0
#define s_140bbb140_33 class_146396a60

struct s_14004d3c0_1;
struct s_1403da910_40;
struct s_140bbb080_0;
#define s_140bbb130_0 class_14630f5b0
struct class_14630f5b0;
struct s_140b1c260_0;

extern uint64_t g_14999abb0;

uint64_t sub_140bbaec0(void *a1);
void sub_140bbaf00(struct s_140bbaf00_0 *a1);
int8_t sub_140bbaf40(uint32_t a1, uint32_t a2);
uint64_t sub_140bbaf50(struct s_140bbaf50_0 *a1);
uint64_t sub_140bbb080(struct s_140bbb080_0 *a1);
int8_t sub_140bbb130(struct s_140bbb130_0 *a1);
void sub_140bbb140(struct s_140bbb140_0 *a1);

#ifdef __cplusplus
}
#endif
