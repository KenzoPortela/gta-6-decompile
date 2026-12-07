#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_140a98740_32 s_140001550_32
#define s_140a98740_33 s_140003a10_33
#define s_140a98740_34 s_14006b090_34
#define s_140a98740_35 s_140001440_34
#define s_140a98800_32 s_1409773f0_32
#define s_140a98800_33 s_14001b020_1

#define FD_SLOTS_class_1465409c0 FD_SLOTS_class_1461ae0e0
struct class_1465409c0_vtbl { FD_SLOTS_class_1465409c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465409c0_vtbl) == 24, "");
#define FD_FIELDS_class_1465409c0 FD_FIELDS_class_1461ae0e0
struct class_1465409c0 { union { struct class_1465409c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465409c0 
#ifdef __cplusplus
struct class_1465409c0 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465409c0) == 212, "");

struct class_1465409c0;

extern uint64_t g_1499ab160;

int8_t sub_140a98800(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
