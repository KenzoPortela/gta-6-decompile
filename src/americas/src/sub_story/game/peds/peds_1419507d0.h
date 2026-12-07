#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/task/ai_140ed8fb0.h"

#define FD_SLOTS_class_1465b9bf0 FD_SLOTS_class_1465be7a0
struct class_1465b9bf0_vtbl { FD_SLOTS_class_1465b9bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9bf0_vtbl) == 112, "");
#define FD_SLOTS_class_146641380 FD_SLOTS_class_1466412a0 \
    fn_t vf3; \
    fn_t vf4;
struct class_146641380_vtbl { FD_SLOTS_class_146641380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641380_vtbl) == 40, "");
#define FD_FIELDS_class_1465b9bf0 FD_FIELDS_class_1465be7a0
struct class_1465b9bf0 { union { struct class_1465b9bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9bf0 
#ifdef __cplusplus
struct class_1465b9bf0 * ctor(struct class_146646ec0 *a2); struct class_1465b9bf0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9bf0) == 1640, "");
#define FD_FIELDS_class_146641380 FD_FIELDS_class_1466412a0 \
    uint8_t _pad_0x18[24];
struct class_146641380 { union { struct class_146641380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641380 
#ifdef __cplusplus
struct class_146641380 * ctor(); struct class_146641380 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641380) == 48, "");
#define s_1419507d0_32 class_146628a10

struct class_1465b9bf0;
struct class_1465be7a0;
struct class_146641380;
struct class_146646ec0;

extern const uint8_t g_1465b9bf0[];
extern const uint8_t g_1465be7a0[];
extern const uint8_t g_146641380[];


#ifdef __cplusplus
}
#endif
