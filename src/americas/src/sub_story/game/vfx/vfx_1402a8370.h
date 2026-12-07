#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_1462e6ef0 FD_SLOTS_class_1462e68f0
struct class_1462e6ef0_vtbl { FD_SLOTS_class_1462e6ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e6ef0_vtbl) == 760, "");
#define FD_SLOTS_class_1462e74d0 FD_SLOTS_class_1462e6ef0
struct class_1462e74d0_vtbl { FD_SLOTS_class_1462e74d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e74d0_vtbl) == 760, "");
#define FD_FIELDS_class_1462e6ef0 FD_FIELDS_class_1462e68f0
struct class_1462e6ef0 { union { struct class_1462e6ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e6ef0 
#ifdef __cplusplus
struct class_1462e6ef0 * ctor(uint8_t a2, uint32_t a3); struct class_1462e6ef0 * deleting_dtor(uint32_t a2); void * vf50(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e6ef0) == 172232, "");
#define FD_FIELDS_class_1462e74d0 FD_FIELDS_class_1462e6ef0
struct class_1462e74d0 { union { struct class_1462e74d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e74d0 
#ifdef __cplusplus
int32_t vf63(uint8_t a2); struct class_1462e74d0 * ctor(uint32_t a2); struct class_1462e74d0 * deleting_dtor(uint32_t a2); uint64_t vf6(struct s_140059fe0_0 *a2, void *a3, uint32_t a4); uint64_t vf64(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e74d0) == 172232, "");
#define s_1402a8370_32 class_146628a10

struct class_1462e74d0;

extern const uint8_t g_1462e74d0[];
extern uint64_t g_14a9ec950;

uint64_t sub_1402a8370(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
