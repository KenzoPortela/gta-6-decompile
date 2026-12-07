#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_141727220_1 s_140937e50_1
#define s_1417279c0_0 s_140937e50_1
#define s_141727220_32 s_140b21bb0_32
#define s_1417279c0_32 s_140b21bb0_32
#define s_141727220_33 s_140b21bb0_33
#define s_1417279c0_33 s_140b21bb0_33
#define s_141727220_34 s_140b21bb0_34
#define s_1417279c0_34 s_140b21bb0_34
#define s_141727220_35 s_140bea110_33
#define s_141727400_0 s_14014e5e0_33
#define s_141727630_1 s_140b25b20_2
#define s_141727630_2 s_140b25b20_3
#define s_1417276d0_16 s_141560de0_35
#define s_1417276d0_32 s_141560de0_34
#define s_1417276d0_33 s_141560de0_35
#define s_1417276d0_34 s_141560de0_34
#define s_1417276d0_35 s_141560de0_35
#define s_1417276d0_36 s_141560de0_34
#define s_1417276d0_37 s_141560de0_35
#define s_1417276d0_38 s_141560de0_34
#define s_1417276d0_39 s_141560de0_35
#define s_1417276d0_40 s_141560de0_34
#define s_1417276d0_41 s_141560de0_35
#define s_1417276d0_42 s_141560de0_34
#define s_1417276d0_43 s_141560de0_35
#define s_1417276d0_44 s_141560de0_34
#define s_1417276d0_45 s_141560de0_35
#define s_1417276d0_46 s_141560de0_34
#define s_1417276d0_47 s_141560de0_35

#define FD_SLOTS_class_146726fe0 FD_SLOTS_class_14633c4f0
struct class_146726fe0_vtbl { FD_SLOTS_class_146726fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146726fe0_vtbl) == 240, "");
#define FD_FIELDS_class_146726fe0 FD_FIELDS_class_14633c4f0 \
    uint8_t _pad_0x59[7]; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint32_t f0x70_32; \
    uint8_t f0x74_8;
struct class_146726fe0 { union { struct class_146726fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146726fe0 
#ifdef __cplusplus
int8_t vf28(); struct class_146726fe0 * ctor(); struct class_146726fe0 * deleting_dtor(uint32_t a2); uint64_t vf13(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146726fe0) == 117, "");
struct s_141727420_0 {
    uint8_t _pad_0x0[516];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[3];
    uint8_t f0x20b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141727420_0) == 524, "");
struct s_141727630_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[100];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141727630_0) == 148, "");
#define s_1417272e0_33 class_1463fd650
#define s_1417272e0_32 class_146628a10
#define s_1417279c0_35 class_146628a10
#define s_1417275b0_0 class_146720e30
#define s_1417276d0_0 class_146720e30

struct class_1463fd650;
struct class_146726e60;
struct class_146726fe0;
struct s_140b21df0_0;
#define s_140b21fa0_1 class_146699e40
struct class_146699e40;
struct s_140937e50_1;
struct s_14014e5e0_33;
struct s_141727420_0;
struct s_141727630_0;
struct s_140b25b20_2;
struct s_140b25b20_3;
struct s_140937e50_1;

extern uint32_t g_14abbedd0;
extern uint32_t g_14abbedd4;
extern uint64_t g_14abbedd8;
extern uint64_t g_14abbede0;

uint64_t sub_141727220(struct s_140b21df0_0 *a1, struct s_141727220_1 *a2, uint64_t a3, uint64_t a4);
void sub_141727400(struct s_141727400_0 *a1, float a2);
void sub_141727420(struct s_141727420_0 *a1, uint32_t a2);
int32_t sub_141727580(struct class_146726e60 *a1, struct s_140b21fa0_1 *a2);
int32_t sub_1417275b0(struct class_146726e60 *a1);
int32_t sub_141727630(struct s_141727630_0 *a1, struct s_141727630_1 *a2, struct s_141727630_2 *a3);
void sub_1417276d0(struct class_146726e60 *a1);
void *sub_1417279c0(struct s_1417279c0_0 *a1);

#ifdef __cplusplus
}
#endif
