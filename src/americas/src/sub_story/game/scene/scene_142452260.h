#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_142452790_32 s_142452490_32
#define s_142452790_33 s_142452490_33
#define s_142452710_32 s_140001830_35
#define s_142452740_1 s_1400535c0_34

#define FD_SLOTS_class_1461d8400 FD_SLOTS_class_1461d2110
struct class_1461d8400_vtbl { FD_SLOTS_class_1461d8400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8400_vtbl) == 288, "");
#define FD_FIELDS_class_1461d8400 FD_FIELDS_class_1461d2110
struct class_1461d8400 { union { struct class_1461d8400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8400 
#ifdef __cplusplus
struct class_1461d8400 * ctor(uint64_t a2); struct class_1461d8400 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void dtor(); void vf2(); void vf34(struct s_1400535c0_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8400) == 1640, "");
struct s_142452490_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142452490_32) == 24, "");
struct s_142452490_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142452490_33) == 28, "");
#define s_142452790_0 class_1461d8400
#define s_142452260_32 class_146628a10
#define s_1424523c0_32 class_146628a10

struct class_1461d8400;
struct s_1400535c0_34;

extern const uint8_t g_1461d8400[];
extern uint64_t g_14788fb28;

uint64_t class_1461df150__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_142452320(void);
void *class_1461df150__vf4(uint64_t a1, void *a2);
uint64_t class_1461df150__vf5(uint64_t a1, uint8_t a2);
void *class_1461d8400__vf7(uint64_t a1, void *a2);
uint64_t class_1461d8400__vf8(void);
int8_t sub_142452790(struct class_1461d8400 *a1);

#ifdef __cplusplus
}
#endif
