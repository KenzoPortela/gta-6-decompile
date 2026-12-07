#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142e0a030.h"

#define FD_SLOTS_class_146385260 FD_SLOTS_class_146385220 \
    fn_t vf7;
struct class_146385260_vtbl { FD_SLOTS_class_146385260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385260_vtbl) == 64, "");
#define FD_SLOTS_class_1463852e0 FD_SLOTS_class_146385260
struct class_1463852e0_vtbl { FD_SLOTS_class_1463852e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463852e0_vtbl) == 64, "");
#define FD_FIELDS_class_146385260 FD_FIELDS_class_146385220 \
    uint8_t _pad_0x24[12]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;
struct class_146385260 { union { struct class_146385260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385260 
#ifdef __cplusplus
struct class_146385260 * ctor(); uint64_t vf7(void *a2, void *a3); void * vf3(struct s_14031c590_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385260) == 64, "");
#define FD_FIELDS_class_1463852e0 FD_FIELDS_class_146385260 \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1463852e0 { union { struct class_1463852e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463852e0 
#ifdef __cplusplus
struct class_1463852e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463852e0) == 80, "");

struct class_1463852e0;

extern const uint8_t g_1463852e0[];

struct class_1463852e0 *sub_142e09fc0(void);
void sub_142e09ff0(uint64_t a1, struct class_1463852e0 *a2);

#ifdef __cplusplus
}
#endif
