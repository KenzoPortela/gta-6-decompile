#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14154c890.h"
#define s_1417b3670_32 s_140001550_32
#define s_1417b3670_33 s_140003a10_33
#define s_1417b3670_34 s_140003fc0_33

#define FD_SLOTS_class_1463f5060 FD_SLOTS_class_1463f31a0
struct class_1463f5060_vtbl { FD_SLOTS_class_1463f5060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5060_vtbl) == 32, "");
#define FD_FIELDS_class_1463f5060 FD_FIELDS_class_1463f31a0 \
    uint8_t _pad_0x10[16]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1463f5060 { union { struct class_1463f5060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f5060 
#ifdef __cplusplus
struct class_1463f5060 * ctor(); struct class_1463f5060 * deleting_dtor(uint32_t a2); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5060) == 40, "");

struct class_1463f5060;

extern const uint8_t g_1463f5060[];

struct class_1463f5060 *sub_1417b3640(void);

#ifdef __cplusplus
}
#endif
