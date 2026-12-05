#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141036b50_32 s_141036b00_32
#define s_141036cc0_32 s_14035af40_32
#define s_141036cc0_33 s_14035af40_32

#define FD_SLOTS_class_146681ba0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146681ba0_vtbl { FD_SLOTS_class_146681ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681ba0_vtbl) == 16, "");
#define FD_FIELDS_class_146681ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[796]; \
            uint32_t f0x324_32; \
            uint32_t f0x328_32; \
            uint8_t _pad_0x32c[112]; \
            uint32_t f0x39c_32; \
            uint8_t _pad_0x3a0[16]; \
            uint64_t f0x3b0_64;  \
            uint8_t _pad_0x3b8[72]; \
            union { uint32_t f0x400_32; float f0x400_f32; }; \
            union { uint32_t f0x404_32; float f0x404_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1016]; \
            uint64_t f0x400_64; \
        }; \
    };
struct class_146681ba0 { union { struct class_146681ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681ba0 
#ifdef __cplusplus
__regs_t sub_141036a50(); __regs_t sub_141036cc0(); __regs_t sub_14483ff00(); int32_t vf1(int32_t a2, uint64_t a3, uint32_t a4); struct class_146681ba0 * deleting_dtor(uint32_t a2); uint128_t sub_141036b50(); void sub_141036b00(); void sub_141036f60();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681ba0) == 1032, "");
struct s_141036b00_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036b00_32) == 85, "");
#define s_141036a50_0 class_146681ba0
#define s_141036b00_0 class_146681ba0
#define s_141036b50_0 class_146681ba0
#define s_141036cc0_0 class_146681ba0
#define s_141036f60_0 class_146681ba0

struct class_146681ba0;

extern uint8_t g_149e53550[];
extern uint8_t g_149e5355c;
extern uint8_t g_149e53560[];
extern uint8_t g_149e53598[];
extern uint8_t g_14ab73c40[];

int8_t sub_141036a10(void);
void sub_141036c40(void *a1, uint64_t a2, uint64_t a3);
uint128_t sub_141036f20(uint128_t a1);
void sub_141037080(void);

#ifdef __cplusplus
}
#endif
