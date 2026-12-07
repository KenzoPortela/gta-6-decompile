#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5bd10.h"
#define s_14588eb60_1 s_1400720b0_37

#define FD_SLOTS_class_146743dd0 FD_SLOTS_class_146742800
struct class_146743dd0_vtbl { FD_SLOTS_class_146743dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146743dd0_vtbl) == 128, "");
#define FD_FIELDS_class_146743dd0 FD_FIELDS_class_146742800
struct class_146743dd0 { union { struct class_146743dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146743dd0 
#ifdef __cplusplus
struct class_146743dd0 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146743dd0) == 248, "");

struct class_1467288e0;
struct class_146743dd0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;

extern const uint8_t g_146733c58[];
extern const uint8_t g_146743dd0[];

void *sub_14588eb60(void *a1, struct s_14588eb60_1 *a2);

#ifdef __cplusplus
}
#endif
