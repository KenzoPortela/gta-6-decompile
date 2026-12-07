#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_140b26860_32 s_140001440_32
#define s_140b26890_32 s_140520350_38

#define FD_SLOTS_class_1466cda00 FD_SLOTS_class_1466cd890
struct class_1466cda00_vtbl { FD_SLOTS_class_1466cda00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cda00_vtbl) == 136, "");
#define FD_FIELDS_class_1466cda00 FD_FIELDS_class_1466cd890 \
    uint8_t _pad_0x2c[4];
struct class_1466cda00 { union { struct class_1466cda00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cda00 
#ifdef __cplusplus
struct class_1466cda00 * ctor(struct s_1400016d0_33 *a2); struct class_1466cda00 * deleting_dtor(uint32_t a2); uint64_t vf12(); uint64_t vf4(); uint64_t vf5(); void * vf2(); void * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cda00) == 48, "");

struct class_1466cda00;

int8_t sub_140b26890(uint32_t a1);

#ifdef __cplusplus
}
#endif
