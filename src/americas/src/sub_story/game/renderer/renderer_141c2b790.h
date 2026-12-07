#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_142475500.h"
#define s_141c2b790_0 s_140007210_32

#define FD_SLOTS_class_1461e0720 FD_SLOTS_class_1461ecf80
struct class_1461e0720_vtbl { FD_SLOTS_class_1461e0720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0720_vtbl) == 24, "");
#define FD_FIELDS_class_1461e0720 FD_FIELDS_class_1461ecf80 \
    uint8_t _pad_0x12296[106]; \
    uint8_t f0x12300_8;
struct class_1461e0720 { union { struct class_1461e0720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0720 
#ifdef __cplusplus
struct class_1461e0720 * ctor(uint64_t a2); struct class_1461e0720 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0720) == 74497, "");
#define s_141c2b790_32 class_1461e0720

struct s_140007210_32;

extern uint8_t g_1475e7c15;

uint64_t sub_141c2b790(struct s_141c2b790_0 *a1);

#ifdef __cplusplus
}
#endif
