#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1423379f0.h"

#define FD_SLOTS_class_1461b81f0 FD_SLOTS_class_1461b8150
struct class_1461b81f0_vtbl { FD_SLOTS_class_1461b81f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b81f0_vtbl) == 160, "");
#define FD_FIELDS_class_1461b81f0 FD_FIELDS_class_1461b8150
struct class_1461b81f0 { union { struct class_1461b81f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b81f0 
#ifdef __cplusplus
struct class_1461b81f0 * ctor(); struct class_1461b81f0 * deleting_dtor(uint32_t a2); uint64_t vf19(uint64_t a2, struct s_140007b80_0 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b81f0) == 136, "");

struct class_1461b81f0;

extern const uint8_t g_1461b81f0[];
extern const uint8_t g_1461b8290[];
extern const uint8_t g_1461b82a0[];
extern const uint8_t g_1461b82b0[];
extern const uint8_t g_1461b82c0[];
extern const uint8_t g_1461b82d0[];

struct class_1461b81f0 *sub_142338590(void);
void sub_1423385c0(uint64_t a1, struct class_1461b81f0 *a2);
uint64_t sub_142338630(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
