#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141208420.h"

#define FD_SLOTS_class_14633ed30 FD_SLOTS_class_146535fb0
struct class_14633ed30_vtbl { FD_SLOTS_class_14633ed30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed30_vtbl) == 32, "");
#define FD_FIELDS_class_14633ed30 FD_FIELDS_class_146535fb0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_14633ed30 { union { struct class_14633ed30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ed30 
#ifdef __cplusplus
struct class_14633ed30 * ctor(); struct class_14633ed30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed30) == 40, "");

struct class_14633ed30;
struct class_14659e650;

extern const uint8_t g_14633ed30[];
extern uint64_t g_1469c8dc8;

struct class_14633ed30 *sub_142beb0f0(void);
void sub_142beb120(uint64_t a1, struct class_14633ed30 *a2);
int8_t class_14633ed30__vf1(uint64_t a1, uint32_t a2);
uint64_t class_14633ed30__vf2(void);
struct class_14659e650 *class_14633ed30__vf3(void);

#ifdef __cplusplus
}
#endif
