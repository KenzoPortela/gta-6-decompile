#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#define s_145823fa0_0 s_140014c50_0

#define FD_SLOTS_class_1465bab80 FD_SLOTS_class_1465bf610
struct class_1465bab80_vtbl { FD_SLOTS_class_1465bab80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bab80_vtbl) == 112, "");
#define FD_FIELDS_class_1465bab80 FD_FIELDS_class_1465bf610
struct class_1465bab80 { union { struct class_1465bab80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bab80 
#ifdef __cplusplus
struct class_1465bab80 * ctor(struct class_146647930 *a2); struct class_1465bab80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bab80) == 1640, "");

struct class_1465bab80;
struct class_146647930;
struct s_140014c50_0;

extern const uint8_t g_1465bab80[];

struct s_145823fa0_0 *sub_145823fa0(struct s_145823fa0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
