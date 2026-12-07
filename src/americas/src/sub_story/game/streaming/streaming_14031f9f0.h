#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"

#define FD_SLOTS_class_1461ae070 FD_SLOTS_class_1461ade40
struct class_1461ae070_vtbl { FD_SLOTS_class_1461ae070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae070_vtbl) == 56, "");
#define FD_SLOTS_class_1463e5140 FD_SLOTS_class_1463e61b0
struct class_1463e5140_vtbl { FD_SLOTS_class_1463e5140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5140_vtbl) == 88, "");
#define FD_FIELDS_class_1461ae070 FD_FIELDS_class_1461ade40
struct class_1461ae070 { union { struct class_1461ae070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae070 
#ifdef __cplusplus
uint64_t vf3(); uint64_t vf6(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae070) == 408, "");
#define FD_FIELDS_class_1463e5140 FD_FIELDS_class_1463e61b0 \
    uint32_t f0x20_32; \
    uint64_t f0x24_64; \
    uint8_t _pad_0x2c[20];
struct class_1463e5140 { union { struct class_1463e5140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5140 
#ifdef __cplusplus
int8_t vf9(); struct class_1463e5140 * ctor(); struct class_1463e5140 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5140) == 64, "");

struct class_1461ae070;
struct class_1463e5140;

extern uint8_t g_1498d4ad8[];
extern uint64_t g_1498d4ae0;
extern uint32_t g_1498d4ae8;
extern uint64_t g_1498d4af0;

int32_t sub_14031fa70(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
