#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c3f00_32 s_14004a9e0_33
#define s_1448c3f60_32 s_14004a9e0_33
#define s_1448c3fb0_32 s_14004a9e0_33
#define s_1448c4040_32 s_14004a9e0_33
#define s_1448c40a0_32 s_14004a9e0_33
#define s_1448c40f0_32 s_14004a9e0_33
#define s_1448c4230_32 s_14004a9e0_33
#define s_1448c4290_32 s_14004a9e0_33
#define s_1448c42e0_32 s_14004a9e0_33

#define FD_SLOTS_class_146691640 FD_SLOTS_class_14671b360
struct class_146691640_vtbl { FD_SLOTS_class_146691640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691640_vtbl) == 40, "");
#define FD_SLOTS_class_146693250 FD_SLOTS_class_14671b360
struct class_146693250_vtbl { FD_SLOTS_class_146693250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693250_vtbl) == 40, "");
#define FD_FIELDS_class_146691640 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[68];
struct class_146691640 { union { struct class_146691640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691640 
#ifdef __cplusplus
struct class_146691640 * ctor(); struct class_146691640 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691640) == 144, "");
#define FD_FIELDS_class_146693250 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146693250 { union { struct class_146693250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693250 
#ifdef __cplusplus
struct class_146693250 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693250) == 80, "");

struct class_14659e650;
struct class_146691640;
struct class_146693250;
struct class_146694080;

extern const uint8_t g_146691640[];
extern const uint8_t g_146693250[];
extern uint64_t g_146dd8078;
extern uint64_t g_146dd80a0;
extern uint64_t g_146dd80c0;
extern uint64_t g_149fe9170;
extern uint64_t g_149fe9178;
extern uint64_t g_149fe9180;
extern uint64_t g_149fe9668;
extern uint64_t g_149fe9670;
extern uint64_t g_149fe9678;
extern uint64_t g_149fea460;
extern uint64_t g_149fea468;
extern uint64_t g_149fea470;

uint64_t class_146694080__vf1(void);
struct class_14659e650 *class_146694080__vf2(void);
uint64_t class_146694080__vf3(void);
uint64_t class_146694080__vf4(void);
uint64_t class_146693250__vf1(void);
struct class_14659e650 *class_146693250__vf2(void);
uint64_t class_146693250__vf3(void);
uint64_t class_146693250__vf4(void);
struct class_146691640 *sub_1448c4140(void);
void sub_1448c4170(uint64_t a1, struct class_146691640 *a2);
uint64_t class_146691640__vf1(void);
struct class_14659e650 *class_146691640__vf2(void);
uint64_t class_146691640__vf3(void);
uint64_t class_146691640__vf4(void);
struct class_146693250 *sub_1448c4330(void);
void sub_1448c4380(uint64_t a1, struct class_146693250 *a2);

#ifdef __cplusplus
}
#endif
