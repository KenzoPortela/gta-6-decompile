#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14127cfb0_33 s_1400b2010_0
#define s_14127d3a0_33 s_1400b2010_0
#define s_14127cfb0_0 s_14018e5b0_0
#define s_14127d3a0_0 s_14018e5b0_0
#define s_14127cfb0_35 s_1404df420_35
#define s_14127cfb0_36 s_14001cf20_0
#define s_14127d3a0_34 s_1408bffc0_41
#define s_14127d3a0_35 s_1401279b0_32
#define s_14127d3a0_37 s_140001440_32
#define s_14127d3a0_38 s_140001440_32
#define s_14127d3a0_39 s_140003c30_33

#define FD_SLOTS_class_14662f540 FD_SLOTS_class_1461d2110
struct class_14662f540_vtbl { FD_SLOTS_class_14662f540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662f540_vtbl) == 288, "");
#define FD_FIELDS_class_14662f540 FD_FIELDS_class_1461d2110
struct class_14662f540 { union { struct class_14662f540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662f540 
#ifdef __cplusplus
int8_t vf29(); struct class_14662f540 * ctor(uint64_t a2); struct class_14662f540 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); uint64_t vf2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662f540) == 1640, "");
struct s_14127cfb0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127cfb0_34) == 28, "");
struct s_14127d3a0_36 {
    uint8_t _pad_0x0[3972];
    union { uint32_t f0xf84_32; float f0xf84_f32; };
    uint8_t _pad_0xf88[1188];
    union { uint32_t f0x142c_32; float f0x142c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d3a0_36) == 5168, "");
#define s_14127cfb0_32 class_1465fb480
#define s_14127d3a0_32 class_1465fb480

struct class_14662f540;

extern uint8_t g_149e2fd60[];
extern uint32_t g_149e2fd7c;
extern uint8_t g_149e2fd80[];
extern uint8_t g_149e2fd8c;
extern uint8_t g_149e2fd90[];
extern uint8_t g_149e2fd9c;

uint64_t sub_14127cfb0(struct class_14662f540 *a1);
void sub_14127d3a0(struct class_14662f540 *a1);

#ifdef __cplusplus
}
#endif
