#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_1466413e0 FD_SLOTS_class_1466412a0 \
    fn_t vf3; \
    fn_t vf4;
struct class_1466413e0_vtbl { FD_SLOTS_class_1466413e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466413e0_vtbl) == 40, "");
#define FD_SLOTS_class_146641800 FD_SLOTS_class_1466413e0
struct class_146641800_vtbl { FD_SLOTS_class_146641800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641800_vtbl) == 40, "");
#define FD_FIELDS_class_1466413e0 FD_FIELDS_class_1466412a0 \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t _pad_0x28[8];
struct class_1466413e0 { union { struct class_1466413e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466413e0 
#ifdef __cplusplus
struct class_1466413e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466413e0) == 48, "");
#define FD_FIELDS_class_146641800 FD_FIELDS_class_1466413e0 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[28];
struct class_146641800 { union { struct class_146641800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641800 
#ifdef __cplusplus
int32_t vf1(); struct class_146641800 * ctor(); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641800) == 80, "");

struct class_146641800;


#ifdef __cplusplus
}
#endif
