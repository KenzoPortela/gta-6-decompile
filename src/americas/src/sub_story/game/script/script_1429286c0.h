#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14190fa50.h"

#define FD_SLOTS_class_146301760 FD_SLOTS_class_1463016d0
struct class_146301760_vtbl { FD_SLOTS_class_146301760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301760_vtbl) == 40, "");
#define FD_FIELDS_class_146301760 FD_FIELDS_class_1463016d0 \
    uint8_t _pad_0x6c[52];
struct class_146301760 { union { struct class_146301760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301760 
#ifdef __cplusplus
struct class_146301760 * ctor(); struct class_146301760 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301760) == 160, "");

struct class_146301760;
struct class_14659e650;

extern const uint8_t g_146301760[];
extern uint64_t g_146949160;

struct class_146301760 *sub_1429286c0(void);
void sub_1429286f0(uint64_t a1, struct class_146301760 *a2);
int8_t class_146301760__vf0(uint64_t a1, uint32_t a2);
void *class_146301760__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_146301760__vf4(void);

#ifdef __cplusplus
}
#endif
