#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c4890_32 s_14004a9e0_33
#define s_1448c4930_32 s_140001550_32
#define s_1448c4930_33 s_140003a10_33
#define s_1448c4930_34 s_140003fc0_33
#define s_1448c49a0_32 s_14004a9e0_33
#define s_1448c4a00_32 s_14004a9e0_33
#define s_1448c4a50_32 s_14004a9e0_33
#define s_1448c4ad0_32 s_14004a9e0_33

#define FD_SLOTS_class_1466912a0 FD_SLOTS_class_14671b360
struct class_1466912a0_vtbl { FD_SLOTS_class_1466912a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466912a0_vtbl) == 40, "");
#define FD_FIELDS_class_1466912a0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[37]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32;
struct class_1466912a0 { union { struct class_1466912a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466912a0 
#ifdef __cplusplus
struct class_1466912a0 * ctor(); struct class_1466912a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466912a0) == 104, "");
#define FD_FIELDS_class_1466912f0 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_1466912f0 {
    union {
        struct __attribute__((packed)) { union { struct class_1466912f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466912f0 };
        struct __attribute__((packed)) { uint8_t _at_class_14671b360_base[1]; struct class_14671b360 class_14671b360_base; };
    };
#ifdef __cplusplus
struct class_1466912f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466912f0) == 72, "");

struct class_14659e650;
struct class_1466912a0;
struct class_1466912f0;

extern const uint8_t g_1466912f0[];
extern uint64_t g_146dd7f68;
extern uint64_t g_149fea400;
extern uint64_t g_149fea418;
extern uint64_t g_149fea420;
extern uint64_t g_149fea428;
extern uint64_t g_149fea430;

uint64_t class_1466914b0__vf1(void);
struct class_14659e650 *class_1466914b0__vf2(void);
struct class_1466912f0 *sub_1448c48f0(void);
void sub_1448c4920(uint64_t a1, struct class_1466912f0 *a2);
uint64_t class_1466912f0__vf1_off1(void);
struct class_14659e650 *class_1466912f0__vf2_off1(void);
uint64_t class_1466912f0__vf3_off1(void);
uint64_t class_1466912f0__vf4_off1(void);
struct class_1466912a0 *sub_1448c4aa0(void);
uint64_t class_1466912a0__vf1(void);

#ifdef __cplusplus
}
#endif
