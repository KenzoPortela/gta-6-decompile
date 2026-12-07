#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141a1fc30_33 s_1400b87a0_0
#define s_141a1fce0_0 s_140049890_33
#define s_141a1fd80_16 s_140049890_34
#define s_141a1fd80_32 s_140049890_33
#define s_141a1fd80_33 s_140049890_34

#define FD_SLOTS_class_1463e4180 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e4180_vtbl { FD_SLOTS_class_1463e4180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4180_vtbl) == 56, "");
#define FD_FIELDS_class_1463e4180 FD_FIELDS_class_1466c7160
struct class_1463e4180 { union { struct class_1463e4180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4180 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463e4180 * ctor(struct class_1463e40f0 *a2); struct class_1463e4180 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4180) == 1640, "");
struct s_141a1fc30_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1fc30_32) == 40, "");

struct class_1463e4180;
struct s_140049890_33;

extern uint64_t g_148568398;
extern uint64_t g_1485683a0;

void *sub_141a1fce0(struct s_141a1fce0_0 *a1, uint32_t a2);
void sub_141a1fd80(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
