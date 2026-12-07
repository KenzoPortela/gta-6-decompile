#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bb020_32 s_14004a9e0_33
#define s_1448bb080_32 s_14004a9e0_33
#define s_1448bb0d0_32 s_14004a9e0_33
#define s_1448bb200_32 s_14004a9e0_33
#define s_1448bb260_32 s_14004a9e0_33
#define s_1448bb2b0_32 s_14004a9e0_33

#define FD_FIELDS_class_146692b00 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[19]; \
    uint32_t f0x4f_32; \
    uint8_t _pad_0x53[1]; \
    uint64_t f0x54_64; \
    uint8_t _pad_0x5c[4];
struct class_146692b00 {
    union {
        struct __attribute__((packed)) { union { struct class_146692b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692b00 };
        struct __attribute__((packed)) { uint8_t _at_class_14671b360_base[1]; struct class_14671b360 class_14671b360_base; };
    };
#ifdef __cplusplus
struct class_146692b00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692b00) == 96, "");

struct class_14659e650;
struct class_146692b00;
struct class_14671b360;

extern const uint8_t g_146692b00[];
extern uint64_t g_146dd8db8;
extern uint64_t g_146dd9088;
extern uint64_t g_149fea8c8;
extern uint64_t g_149fea8d0;
extern uint64_t g_149fea8d8;
extern uint64_t g_149fea8e0;
extern uint64_t g_149fea8e8;
extern uint64_t g_149fea8f0;

uint64_t class_146692b30__vf1(void);
struct class_14659e650 *class_146692b30__vf2(void);
uint64_t class_146692b30__vf3(void);
uint64_t class_146692b30__vf4(void);
struct class_146692b00 *sub_1448bb120(void);
void sub_1448bb150(uint64_t a1, struct class_146692b00 *a2);
uint64_t class_146692b00__vf1_off1(void);
struct class_14659e650 *class_146692b00__vf2_off1(void);
uint64_t class_146692b00__vf3_off1(void);
uint64_t class_146692b00__vf4_off1(void);

#ifdef __cplusplus
}
#endif
