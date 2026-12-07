#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14190fa50.h"

#define FD_SLOTS_class_1463017c0 FD_SLOTS_class_1463016d0
struct class_1463017c0_vtbl { FD_SLOTS_class_1463017c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463017c0_vtbl) == 40, "");
#define FD_FIELDS_class_1463017c0 FD_FIELDS_class_1463016d0 \
    uint8_t _pad_0x6c[36]; \
    uint32_t f0x90_32; \
    uint16_t f0x94_16; \
    uint8_t _pad_0x96[2];
struct class_1463017c0 { union { struct class_1463017c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463017c0 
#ifdef __cplusplus
struct class_1463017c0 * ctor(); struct class_1463017c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463017c0) == 152, "");

struct class_1463017c0;
struct class_14659e650;

extern const uint8_t g_1463017c0[];
extern uint64_t g_146949380;

struct class_1463017c0 *sub_142928430(void);
void sub_142928460(uint64_t a1, struct class_1463017c0 *a2);
int8_t class_1463017c0__vf0(uint64_t a1, uint32_t a2);
void *class_1463017c0__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1463017c0__vf4(void);

#ifdef __cplusplus
}
#endif
