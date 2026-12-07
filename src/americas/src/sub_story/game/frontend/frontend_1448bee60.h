#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bee60_32 s_14004a9e0_33
#define s_1448beec0_32 s_14004a9e0_33
#define s_1448bef10_32 s_14004a9e0_33
#define s_1448bf030_32 s_14004a9e0_33
#define s_1448bf090_32 s_14004a9e0_33
#define s_1448bf0e0_32 s_14004a9e0_33

#define FD_SLOTS_class_146694330 FD_SLOTS_class_14671b360
struct class_146694330_vtbl { FD_SLOTS_class_146694330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694330_vtbl) == 40, "");
#define FD_SLOTS_class_14671f220 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671f220_vtbl { FD_SLOTS_class_14671f220 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f220_vtbl) == 24, "");
#define FD_FIELDS_class_146694330 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[61];
struct class_146694330 { union { struct class_146694330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694330 
#ifdef __cplusplus
struct class_146694330 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694330) == 120, "");
#define FD_FIELDS_class_14671f220 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[19]; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_14671f220 { union { struct class_14671f220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f220 
#ifdef __cplusplus
struct class_14671f220 * ctor(); struct class_14671f220 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f220) == 64, "");

struct class_14659e650;
struct class_146694330;

extern const uint8_t g_146694330[];
extern const uint8_t g_14671f220[];
extern uint64_t g_146dd8838;
extern uint64_t g_146dd8858;
extern uint64_t g_149fe9740;
extern uint64_t g_149fe9748;
extern uint64_t g_149fe9750;
extern uint64_t g_149fe9758;
extern uint64_t g_149fe9760;
extern uint64_t g_149fe9768;

uint64_t class_146694360__vf1(void);
struct class_14659e650 *class_146694360__vf2(void);
uint64_t class_146694360__vf3(void);
uint64_t class_146694360__vf4(void);
struct class_146694330 *sub_1448bef60(void);
void sub_1448befb0(uint64_t a1, struct class_146694330 *a2);
uint64_t class_146694330__vf1(void);
struct class_14659e650 *class_146694330__vf2(void);
uint64_t class_146694330__vf3(void);
uint64_t class_146694330__vf4(void);

#ifdef __cplusplus
}
#endif
