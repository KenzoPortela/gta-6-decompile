#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14234db00.h"

#define FD_SLOTS_class_1461b5200 FD_SLOTS_class_1461b5ec0
struct class_1461b5200_vtbl { FD_SLOTS_class_1461b5200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5200_vtbl) == 152, "");
#define FD_FIELDS_class_1461b5200 FD_FIELDS_class_1461b5ec0
struct class_1461b5200 { union { struct class_1461b5200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5200 
#ifdef __cplusplus
struct class_1461b5200 * ctor(); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5200) == 136, "");

struct class_1461b5200;

extern const uint8_t g_1461b3968[];
extern const uint8_t g_1461b3978[];
extern const uint8_t g_1461b3988[];
extern const uint8_t g_1461b3998[];
extern const uint8_t g_1461b39a8[];
extern const uint8_t g_1461b5200[];

struct class_1461b5200 *sub_142343a10(void);
void sub_142343a40(uint64_t a1, struct class_1461b5200 *a2);

#ifdef __cplusplus
}
#endif
