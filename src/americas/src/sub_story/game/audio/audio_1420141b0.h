#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#define s_1420141b0_32 s_140001550_32
#define s_1420141b0_33 s_140001550_33

#define FD_SLOTS_class_1463f0880 FD_SLOTS_class_1463efe40
struct class_1463f0880_vtbl { FD_SLOTS_class_1463f0880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0880_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0880 FD_FIELDS_class_1463efe40 \
    uint8_t _pad_0x38[416]; \
    uint32_t f0x1d8_32; \
    uint8_t _pad_0x1dc[68]; \
    uint32_t f0x220_32; \
    uint8_t _pad_0x224[636]; \
    uint32_t f0x4a0_32; \
    uint8_t _pad_0x4a4[68]; \
    uint32_t f0x4e8_32; \
    uint8_t _pad_0x4ec[268];
struct class_1463f0880 { union { struct class_1463f0880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0880 
#ifdef __cplusplus
struct class_1463f0880 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0880 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0880) == 1528, "");

struct class_1463f0880;

extern uint8_t g_14856bd48;
extern uint8_t g_14856bd4c[];
extern uint32_t g_14856bd50;
extern uint32_t g_14856bd54;
extern uint32_t g_14856bd58;
extern uint32_t g_14856bd5c;


#ifdef __cplusplus
}
#endif
