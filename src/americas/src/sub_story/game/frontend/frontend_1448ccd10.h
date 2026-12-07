#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448ccd10_32 s_14004a9e0_33
#define s_1448ccd70_32 s_14004a9e0_33
#define s_1448ccdc0_32 s_14004a9e0_33
#define s_1448cce40_32 s_14004a9e0_33
#define s_1448ccf90_32 s_14004a9e0_33

#define FD_SLOTS_class_14668f070 FD_SLOTS_class_14671b360
struct class_14668f070_vtbl { FD_SLOTS_class_14668f070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f070_vtbl) == 40, "");
#define FD_SLOTS_class_14668f098 \
    fn_t vf0; \
    fn_t vf1;
struct class_14668f098_vtbl { FD_SLOTS_class_14668f098 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f098_vtbl) == 16, "");
#define FD_SLOTS_class_14668f0b0 FD_SLOTS_class_14671b360
struct class_14668f0b0_vtbl { FD_SLOTS_class_14668f0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f0b0_vtbl) == 40, "");
#define FD_SLOTS_class_146693a88 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693a88_vtbl { FD_SLOTS_class_146693a88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693a88_vtbl) == 16, "");
#define FD_FIELDS_class_14668f070 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;
struct class_14668f070 { union { struct class_14668f070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f070 
#ifdef __cplusplus
struct class_14668f070 * ctor(); struct class_14668f070 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f070) == 72, "");
#define FD_FIELDS_class_14668f098 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14668f098 { union { struct class_14668f098_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f098 
#ifdef __cplusplus
struct class_14668f098 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f098) == 16, "");
#define FD_FIELDS_class_14668f0b0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;
struct class_14668f0b0 { union { struct class_14668f0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f0b0 
#ifdef __cplusplus
struct class_14668f0b0 * ctor(); struct class_14668f0b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f0b0) == 72, "");
#define FD_FIELDS_class_146693a88 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146693a88 { union { struct class_146693a88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693a88 
#ifdef __cplusplus
struct class_146693a88 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693a88) == 56, "");

struct class_14659e650;
struct class_14668f070;
struct class_14668f098;
struct class_14668f0b0;
struct class_146693a88;

extern const uint8_t g_14668f098[];
extern const uint8_t g_146693a88[];
extern uint64_t g_149fe9e48;
extern uint64_t g_149fe9e60;
extern uint64_t g_149fe9e78;
extern uint64_t g_149fe9e80;
extern uint64_t g_149fe9e88;

uint64_t class_14668f0e0__vf1(void);
struct class_14659e650 *class_14668f0e0__vf2(void);
uint64_t class_14668f0e0__vf3(void);
uint64_t class_14668f0e0__vf4(void);
struct class_14668f0b0 *sub_1448cce10(void);
uint64_t class_14668f0b0__vf1(void);
struct class_14659e650 *class_14668f0b0__vf2(void);
struct class_146693a88 *sub_1448ccea0(void);
struct class_14668f098 *sub_1448ccef0(void);
void sub_1448ccf20(uint64_t a1, struct class_14668f098 *a2);
struct class_14659e650 *class_14668f098__vf1(void);
struct class_14668f070 *sub_1448ccf60(void);
uint64_t class_14668f070__vf1(void);

#ifdef __cplusplus
}
#endif
