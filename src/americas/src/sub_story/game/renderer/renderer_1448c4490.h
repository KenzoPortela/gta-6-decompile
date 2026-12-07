#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"

#define FD_SLOTS_class_1466915b0 FD_SLOTS_class_14671ca00
struct class_1466915b0_vtbl { FD_SLOTS_class_1466915b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466915b0_vtbl) == 40, "");
#define FD_FIELDS_class_1466915b0 FD_FIELDS_class_14671ca00 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_1466915b0 { union { struct class_1466915b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466915b0 
#ifdef __cplusplus
struct class_1466915b0 * ctor(); struct class_1466915b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466915b0) == 48, "");

struct class_14659e650;
struct class_1466915b0;

extern const uint8_t g_1466915b0[];
extern uint64_t g_146dd7fe0;

struct class_1466915b0 *sub_1448c4490(void);
void sub_1448c44c0(uint64_t a1, struct class_1466915b0 *a2);
struct class_14659e650 *class_1466915b0__vf2(void);

#ifdef __cplusplus
}
#endif
