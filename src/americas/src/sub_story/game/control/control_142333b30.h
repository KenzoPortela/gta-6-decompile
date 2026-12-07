#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b9370 FD_SLOTS_class_1461a9ca0
struct class_1461b9370_vtbl { FD_SLOTS_class_1461b9370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9370_vtbl) == 152, "");
#define FD_FIELDS_class_1461b9370 FD_FIELDS_class_1461a9ca0
struct class_1461b9370 { union { struct class_1461b9370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b9370 
#ifdef __cplusplus
struct class_1461b9370 * ctor(); struct class_1461b9370 * deleting_dtor(uint32_t a2); void dtor(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9370) == 136, "");

struct class_1461b9370;

extern const uint8_t g_1461b9370[];
extern const uint8_t g_1461b9408[];
extern const uint8_t g_1461b9418[];
extern const uint8_t g_1461b9428[];
extern const uint8_t g_1461b9438[];
extern const uint8_t g_1461b9448[];

struct class_1461b9370 *sub_142333b30(void);
void sub_142333b60(uint64_t a1, struct class_1461b9370 *a2);
uint64_t sub_142333be0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
