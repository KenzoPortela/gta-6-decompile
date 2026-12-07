#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"
#define s_1448b7a20_32 s_14004a9e0_33
#define s_1448b7a80_32 s_14004a9e0_33
#define s_1448b7ad0_32 s_14004a9e0_33
#define s_1448b7b90_32 s_14004a9e0_33
#define s_1448b7bf0_32 s_14004a9e0_33
#define s_1448b7c40_32 s_14004a9e0_33

#define FD_SLOTS_class_146694690 FD_SLOTS_class_14668d070
struct class_146694690_vtbl { FD_SLOTS_class_146694690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694690_vtbl) == 40, "");
#define FD_FIELDS_class_146694690 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_146694690 { union { struct class_146694690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694690) == 72, "");

struct class_14659e650;
struct class_146694690;

extern const uint8_t g_146694690[];
extern uint64_t g_146dd9290;
extern uint64_t g_146dd92c0;
extern uint64_t g_149fe98c0;
extern uint64_t g_149fe98c8;
extern uint64_t g_149fe98d0;
extern uint64_t g_149fe98d8;
extern uint64_t g_149fe98e0;
extern uint64_t g_149fe98e8;

uint64_t class_1466946c0__vf1(void);
struct class_14659e650 *class_1466946c0__vf2(void);
uint64_t class_1466946c0__vf3(void);
uint64_t class_1466946c0__vf4(void);
struct class_146694690 *sub_1448b7b20(void);
void sub_1448b7b60(uint64_t a1, struct class_146694690 *a2);
uint64_t class_146694690__vf1(void);
struct class_14659e650 *class_146694690__vf2(void);
uint64_t class_146694690__vf3(void);
uint64_t class_146694690__vf4(void);

#ifdef __cplusplus
}
#endif
