#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1405d0b60_1 s_14001a900_33
#define s_1405d0b60_33 s_14003bf10_33

#define FD_SLOTS_class_14652cb48 FD_SLOTS_class_1466c7160
struct class_14652cb48_vtbl { FD_SLOTS_class_14652cb48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cb48_vtbl) == 8, "");
#define FD_FIELDS_class_14652cb48 FD_FIELDS_class_1466c7160
struct class_14652cb48 { union { struct class_14652cb48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cb48 
#ifdef __cplusplus
struct class_14652cb48 * ctor(void *a2, void *a3); struct class_14652cb48 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652cb48) == 1640, "");
struct s_1405d0b60_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[62];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d0b60_0) == 88, "");
#define s_1405d0b60_32 class_146628a10

struct s_1405d0b60_0;
struct s_14001a900_33;

extern uint64_t g_149276d08;
extern uint32_t g_14927f8b8;
extern uint64_t g_14927f8c0;
extern uint64_t g_14927f8c8;

uint64_t sub_1405d0b60(struct s_1405d0b60_0 *a1, struct s_1405d0b60_1 *a2);

#ifdef __cplusplus
}
#endif
