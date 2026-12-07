#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#define s_1402e4dc0_0 s_1402e4850_0
#define s_1402e4dc0_32 s_1400189b0_35
#define s_14335c250_0 s_1400056a0_0

#define FD_SLOTS_class_14653f430 FD_SLOTS_class_14653f3b0
struct class_14653f430_vtbl { FD_SLOTS_class_14653f430 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f430_vtbl) == 56, "");
#define FD_FIELDS_class_14653f430 FD_FIELDS_class_14653f3b0
struct class_14653f430 { union { struct class_14653f430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f430 
#ifdef __cplusplus
struct class_14653f430 * ctor(uint64_t a2, struct s_1400056a0_0 *a3, uint32_t a4, uint32_t a5); uint128_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f430) == 408, "");
struct s_1402e4dc0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e4dc0_2) == 24, "");

struct class_14653f3f0;
struct class_14653f430;
struct class_14653f470;
struct class_14659e650;
struct s_1402e4850_0;
struct s_1402e4dc0_2;
struct s_1400056a0_0;

extern const uint8_t g_14653f3f0[];
extern const uint8_t g_14653f430[];
extern const uint8_t g_14653f470[];
extern uint64_t g_146c29bf8;
extern uint64_t g_146c29c78;
extern uint64_t g_146c29d58;

void sub_1402e4dc0(struct s_1402e4dc0_0 *a1, void *a2, struct s_1402e4dc0_2 *a3);
struct class_14659e650 *class_14653f4a8__vf1(void);
struct class_14659e650 *class_14653f4b8__vf1(void);
struct class_14659e650 *class_14653f4c8__vf1(void);

#ifdef __cplusplus
}
#endif
