#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#define s_14478a860_1 s_1400095e0_32
#define s_14478aa70_2 s_1400feec0_32

#define FD_SLOTS_class_146675af0 FD_SLOTS_class_146204a50
struct class_146675af0_vtbl { FD_SLOTS_class_146675af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675af0_vtbl) == 32, "");
#define FD_FIELDS_class_146675af0 FD_FIELDS_class_146204a50
struct class_146675af0 { union { struct class_146675af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675af0 
#ifdef __cplusplus
struct class_146675af0 * ctor(uint32_t a2); struct class_146675af0 * deleting_dtor(uint32_t a2); struct s_1400feec0_32 * vf3(struct s_1400feec0_32 *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675af0) == 408, "");
#define s_14478a860_0 class_146675af0

struct class_146675af0;
struct class_146675d00;
struct s_1400095e0_32;
struct s_1400feec0_32;

extern const uint8_t g_146675af0[];

void sub_14478a860(struct class_146675af0 *a1, struct s_14478a860_1 *a2);
void sub_14478aa70(uint32_t a1, void *a2, struct s_14478aa70_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
