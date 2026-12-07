#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1418d3260.h"
#define s_1440ab850_0 s_1400525e0_35

#define FD_SLOTS_class_1465e80d0 FD_SLOTS_class_1465e8010
struct class_1465e80d0_vtbl { FD_SLOTS_class_1465e80d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e80d0_vtbl) == 40, "");
#define FD_FIELDS_class_1465e80d0 FD_FIELDS_class_1465e8010 \
    uint8_t _pad_0x14[28]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e80d0 { union { struct class_1465e80d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e80d0 
#ifdef __cplusplus
struct class_1465e80d0 * ctor(); struct class_1465e80d0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e80d0) == 64, "");

struct class_14659e650;
struct class_1465e7fe0;
struct class_1465e8010;
struct class_1465e8040;
struct class_1465e80d0;
struct class_1465e8100;
struct class_1465e8130;
struct class_1465e8160;
struct s_1400525e0_35;

extern const uint8_t g_1465e7fe0[];
extern const uint8_t g_1465e8010[];
extern const uint8_t g_1465e8040[];
extern const uint8_t g_1465e80d0[];
extern uint64_t g_146ce3dd8;
extern uint64_t g_146ce3f40;
extern uint64_t g_146ce4088;
extern uint64_t g_146ce40d8;
extern uint64_t g_146ce4128;

struct class_14659e650 *class_1465e8160__vf4(void);
uint64_t sub_14434b4d0(void *a1, struct s_1440ab850_0 *a2);
struct class_14659e650 *class_1465e8040__vf4(void);
struct class_14659e650 *class_1465e7fe0__vf4(void);
struct class_1465e8130 *sub_14434b520(void);
void sub_14434b550(uint64_t a1, struct class_1465e8130 *a2);
struct class_14659e650 *class_1465e8130__vf4(void);
struct class_1465e8100 *sub_14434b570(void);
void sub_14434b5a0(uint64_t a1, struct class_1465e8100 *a2);
struct class_14659e650 *class_1465e8100__vf4(void);
struct class_1465e80d0 *sub_14434b5c0(void);
void sub_14434b5f0(uint64_t a1, struct class_1465e80d0 *a2);

#ifdef __cplusplus
}
#endif
