#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141843f80.h"

#define FD_SLOTS_class_146196320 FD_SLOTS_class_1461963e0
struct class_146196320_vtbl { FD_SLOTS_class_146196320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196320_vtbl) == 88, "");
#define FD_FIELDS_class_146196320 FD_FIELDS_class_1461963e0 \
    uint8_t _pad_0x34[4];
struct class_146196320 { union { struct class_146196320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196320 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); int8_t vf8(uint64_t a2, uint64_t a3, struct s_140007b80_0 *a4); struct class_146196320 * ctor(); struct class_146196320 * ctor_2(struct class_146318780 *a2); struct class_146196320 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196320) == 56, "");

struct class_146196320;

extern const uint8_t g_146196320[];

struct class_146196320 *sub_141947c70(void);

#ifdef __cplusplus
}
#endif
