#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448c8360_32 s_14004a9e0_33
#define s_1448c83c0_32 s_14004a9e0_33
#define s_1448c8410_32 s_14004a9e0_33
#define s_1448c84d0_32 s_14004a9e0_33
#define s_1448c8530_32 s_14004a9e0_33
#define s_1448c8580_32 s_14004a9e0_33
#define s_1448c8600_32 s_14004a9e0_33
#define s_1448c8700_32 s_14004a9e0_33
#define s_1448c8760_32 s_14004a9e0_33
#define s_1448c87b0_32 s_14004a9e0_33

#define FD_SLOTS_class_1466902b0 FD_SLOTS_class_14671b360
struct class_1466902b0_vtbl { FD_SLOTS_class_1466902b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466902b0_vtbl) == 40, "");
#define FD_SLOTS_class_1466905f0 FD_SLOTS_class_14671b360
struct class_1466905f0_vtbl { FD_SLOTS_class_1466905f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466905f0_vtbl) == 40, "");
#define FD_SLOTS_class_146690620 FD_SLOTS_class_14668e980
struct class_146690620_vtbl { FD_SLOTS_class_146690620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690620_vtbl) == 40, "");
#define FD_FIELDS_class_1466902b0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_1466902b0 { union { struct class_1466902b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466902b0 
#ifdef __cplusplus
struct class_1466902b0 * ctor(); struct class_1466902b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466902b0) == 64, "");
#define FD_FIELDS_class_1466905f0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;
struct class_1466905f0 { union { struct class_1466905f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466905f0 
#ifdef __cplusplus
struct class_1466905f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466905f0) == 72, "");
#define FD_FIELDS_class_146690620 FD_FIELDS_class_14668e980
struct class_146690620 { union { struct class_146690620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690620 
#ifdef __cplusplus
struct class_146690620 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690620) == 64, "");

struct class_14659e650;
struct class_1466902b0;
struct class_1466905f0;
struct class_146690620;

extern const uint8_t g_1466902b0[];
extern const uint8_t g_146690620[];
extern uint64_t g_146dd76c8;
extern uint64_t g_146dd7770;
extern uint64_t g_146dd7790;
extern uint64_t g_149fea148;
extern uint64_t g_149fea150;
extern uint64_t g_149fea158;
extern uint64_t g_149fea160;
extern uint64_t g_149fea178;
extern uint64_t g_149fea180;
extern uint64_t g_149fea188;
extern uint64_t g_149fea190;
extern uint64_t g_149fea198;
extern uint64_t g_149fea1a0;

uint64_t class_146690650__vf1(void);
struct class_14659e650 *class_146690650__vf2(void);
uint64_t class_146690650__vf3(void);
uint64_t class_146690650__vf4(void);
struct class_146690620 *sub_1448c8460(void);
void sub_1448c8490(uint64_t a1, struct class_146690620 *a2);
uint64_t class_146690620__vf1(void);
struct class_14659e650 *class_146690620__vf2(void);
uint64_t class_146690620__vf3(void);
uint64_t class_146690620__vf4(void);
struct class_1466905f0 *sub_1448c85d0(void);
uint64_t class_1466905f0__vf1(void);
struct class_14659e650 *class_1466905f0__vf2(void);
struct class_1466902b0 *sub_1448c8660(void);
void sub_1448c8690(uint64_t a1, struct class_1466902b0 *a2);
uint64_t class_1466902b0__vf1(void);
struct class_14659e650 *class_1466902b0__vf2(void);
uint64_t class_1466902b0__vf3(void);
uint64_t class_1466902b0__vf4(void);

#ifdef __cplusplus
}
#endif
