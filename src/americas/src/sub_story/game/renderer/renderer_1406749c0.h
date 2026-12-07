#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"

#define FD_SLOTS_class_1463dec00 FD_SLOTS_class_1463dd760
struct class_1463dec00_vtbl { FD_SLOTS_class_1463dec00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dec00_vtbl) == 168, "");
#define FD_FIELDS_class_1463dec00 FD_FIELDS_class_1463dd760 \
    uint8_t _pad_0x780[4]; \
    uint8_t f0x784_8; \
    uint8_t _pad_0x785[11];
struct class_1463dec00 { union { struct class_1463dec00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dec00 
#ifdef __cplusplus
int8_t vf17(); struct class_1463dec00 * ctor(uint64_t a2); struct class_1463dec00 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dec00) == 1936, "");

struct class_1463dec00;

extern uint8_t g_1468bec08;

int8_t sub_140674a00(void);

#ifdef __cplusplus
}
#endif
