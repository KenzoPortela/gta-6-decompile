#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#define s_144774960_1 s_140014c20_0
#define s_144774960_33 s_14002d460_32

#define FD_SLOTS_class_146679d30 FD_SLOTS_class_146675860 \
    fn_t vf5;
struct class_146679d30_vtbl { FD_SLOTS_class_146679d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679d30_vtbl) == 48, "");
#define FD_FIELDS_class_146679d30 FD_FIELDS_class_146675860 \
    uint8_t _pad_0x30[4]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[4]; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[4]; \
    uint32_t f0x44_32; \
    uint8_t _pad_0x48[4]; \
    uint32_t f0x4c_32; \
    uint8_t _pad_0x50[4]; \
    uint32_t f0x54_32; \
    uint8_t _pad_0x58[4]; \
    uint32_t f0x5c_32; \
    uint8_t _pad_0x60[4]; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[4]; \
    uint32_t f0x6c_32;
struct class_146679d30 { union { struct class_146679d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679d30 
#ifdef __cplusplus
uint64_t vf3(void *a2); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679d30) == 112, "");
struct s_144774960_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144774960_32) == 48, "");

struct class_146679d30;
struct s_140014c20_0;


#ifdef __cplusplus
}
#endif
