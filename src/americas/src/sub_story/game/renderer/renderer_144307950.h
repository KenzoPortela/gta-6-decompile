#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

#define FD_SLOTS_class_1465d1ea0 FD_SLOTS_class_1465c7020
struct class_1465d1ea0_vtbl { FD_SLOTS_class_1465d1ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1ea0_vtbl) == 88, "");
#define FD_FIELDS_class_1465d1ea0 FD_FIELDS_class_1465c7020 \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_1465d1ea0 { union { struct class_1465d1ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1ea0 
#ifdef __cplusplus
struct class_1465d1ea0 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_140001440_32 *a2); void vf9(struct s_1402018a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1ea0) == 96, "");

struct class_1465d1ea0;

extern const uint8_t g_1465d1ea0[];

struct class_1465d1ea0 *class_1465d4660__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
