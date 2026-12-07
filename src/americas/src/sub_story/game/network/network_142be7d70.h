#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140686620.h"

#define FD_SLOTS_class_14633fb60 FD_SLOTS_class_14633fb00
struct class_14633fb60_vtbl { FD_SLOTS_class_14633fb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fb60_vtbl) == 24, "");
#define FD_FIELDS_class_14633fb60 FD_FIELDS_class_14633fb00 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_14633fb60 { union { struct class_14633fb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fb60 
#ifdef __cplusplus
struct class_14633fb60 * deleting_dtor(uint32_t a2); void * vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633fb60) == 48, "");

struct class_14633fb60;
struct class_14659e650;

extern const uint8_t g_14633fb60[];
extern uint64_t g_1469cec18;

struct class_14633fb60 *sub_142be7d70(void);
void sub_142be7dc0(uint64_t a1, struct class_14633fb60 *a2);
struct class_14659e650 *class_14633fb60__vf2(void);

#ifdef __cplusplus
}
#endif
