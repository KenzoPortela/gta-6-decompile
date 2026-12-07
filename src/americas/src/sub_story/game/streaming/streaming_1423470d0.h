#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b4930 FD_SLOTS_class_1461a9ca0
struct class_1461b4930_vtbl { FD_SLOTS_class_1461b4930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4930_vtbl) == 152, "");
#define FD_FIELDS_class_1461b4930 FD_FIELDS_class_1461a9ca0 \
    uint8_t _pad_0x88[40];
struct class_1461b4930 { union { struct class_1461b4930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4930 
#ifdef __cplusplus
struct class_1461b4930 * ctor(); struct class_1461b4930 * deleting_dtor(uint32_t a2); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4930) == 176, "");

struct class_1461b4930;

extern const uint8_t g_1461b4930[];
extern const uint8_t g_1461b49c8[];
extern const uint8_t g_1461b49d8[];
extern const uint8_t g_1461b49e8[];
extern const uint8_t g_1461b49f8[];
extern const uint8_t g_1461b4a08[];

struct class_1461b4930 *sub_1423470d0(void);
void sub_142347100(uint64_t a1, struct class_1461b4930 *a2);

#ifdef __cplusplus
}
#endif
