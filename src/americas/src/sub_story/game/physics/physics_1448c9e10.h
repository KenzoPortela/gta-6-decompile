#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c9e10_32 s_14004a9e0_33
#define s_1448c9e70_32 s_14004a9e0_33
#define s_1448c9ec0_32 s_14004a9e0_33
#define s_1448c9fd0_32 s_14004a9e0_33
#define s_1448ca030_32 s_14004a9e0_33
#define s_1448ca080_32 s_14004a9e0_33
#define s_1448ca170_32 s_14004a9e0_33
#define s_1448ca1d0_32 s_14004a9e0_33
#define s_1448ca220_32 s_14004a9e0_33

#define FD_SLOTS_class_14668f900 FD_SLOTS_class_14671b360
struct class_14668f900_vtbl { FD_SLOTS_class_14668f900 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f900_vtbl) == 40, "");
#define FD_SLOTS_class_14668f930 FD_SLOTS_class_14671b360
struct class_14668f930_vtbl { FD_SLOTS_class_14668f930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f930_vtbl) == 40, "");
#define FD_FIELDS_class_14668f900 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668f900 { union { struct class_14668f900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f900 
#ifdef __cplusplus
struct class_14668f900 * ctor(); struct class_14668f900 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f900) == 64, "");
#define FD_FIELDS_class_14668f930 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_14668f930 { union { struct class_14668f930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f930 
#ifdef __cplusplus
struct class_14668f930 * ctor(); struct class_14668f930 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f930) == 80, "");

struct class_14659e650;
struct class_14668f900;
struct class_14668f930;

extern const uint8_t g_14668f900[];
extern const uint8_t g_14668f930[];
extern uint64_t g_146dd72f8;
extern uint64_t g_146dd7318;
extern uint64_t g_146dd7340;
extern uint64_t g_149fea010;
extern uint64_t g_149fea018;
extern uint64_t g_149fea020;
extern uint64_t g_149fea028;
extern uint64_t g_149fea030;
extern uint64_t g_149fea038;
extern uint64_t g_149fea040;
extern uint64_t g_149fea048;
extern uint64_t g_149fea050;

uint64_t class_14668f9a0__vf1(void);
struct class_14659e650 *class_14668f9a0__vf2(void);
uint64_t class_14668f9a0__vf3(void);
uint64_t class_14668f9a0__vf4(void);
struct class_14668f930 *sub_1448c9f10(void);
void sub_1448c9f40(uint64_t a1, struct class_14668f930 *a2);
uint64_t class_14668f930__vf1(void);
struct class_14659e650 *class_14668f930__vf2(void);
uint64_t class_14668f930__vf3(void);
uint64_t class_14668f930__vf4(void);
struct class_14668f900 *sub_1448ca0d0(void);
void sub_1448ca100(uint64_t a1, struct class_14668f900 *a2);
uint64_t class_14668f900__vf1(void);
struct class_14659e650 *class_14668f900__vf2(void);
uint64_t class_14668f900__vf3(void);
uint64_t class_14668f900__vf4(void);

#ifdef __cplusplus
}
#endif
