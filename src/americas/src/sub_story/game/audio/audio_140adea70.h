#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_140adea70_32 s_140001550_32
#define s_140adea70_33 s_140003a10_33
#define s_140adea70_34 s_14006b090_34
#define s_140adea70_35 s_140001440_34
#define s_140adeb30_33 s_14001b020_1

#define FD_SLOTS_class_146546890 FD_SLOTS_class_1461ae0e0
struct class_146546890_vtbl { FD_SLOTS_class_146546890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546890_vtbl) == 24, "");
#define FD_FIELDS_class_146546890 FD_FIELDS_class_1461ae0e0
struct class_146546890 { union { struct class_146546890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546890 
#ifdef __cplusplus
struct class_146546890 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546890) == 212, "");
struct s_140adeb30_32 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adeb30_32) == 576, "");

struct class_146546890;

extern uint64_t g_1499ab318;

int8_t sub_140adeb30(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
