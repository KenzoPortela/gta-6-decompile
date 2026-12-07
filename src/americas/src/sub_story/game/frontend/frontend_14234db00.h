#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b5ec0 FD_SLOTS_class_1461a9ca0
struct class_1461b5ec0_vtbl { FD_SLOTS_class_1461b5ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5ec0_vtbl) == 152, "");
#define FD_SLOTS_class_1461bcf30 FD_SLOTS_class_1461b5ec0
struct class_1461bcf30_vtbl { FD_SLOTS_class_1461bcf30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcf30_vtbl) == 152, "");
#define FD_FIELDS_class_1461b5ec0 FD_FIELDS_class_1461a9ca0
struct class_1461b5ec0 { union { struct class_1461b5ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5ec0 
#ifdef __cplusplus
struct class_1461b5ec0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5ec0) == 136, "");
#define FD_FIELDS_class_1461bcf30 FD_FIELDS_class_1461b5ec0
struct class_1461bcf30 { union { struct class_1461bcf30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bcf30 
#ifdef __cplusplus
uint64_t vf7(uint128_t a2); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcf30) == 136, "");

struct class_1461b5ec0;
struct class_1461bcf30;

extern const uint8_t g_1461b3768[];
extern const uint8_t g_1461b3778[];
extern const uint8_t g_1461b3788[];
extern const uint8_t g_1461b3798[];
extern const uint8_t g_1461b37a8[];
extern const uint8_t g_1461b5ec0[];
extern const uint8_t g_1461bcf30[];

struct class_1461bcf30 *sub_14234db00(void);
void sub_14234db80(uint64_t a1, struct class_1461bcf30 *a2);

#ifdef __cplusplus
}
#endif
