#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"
#define s_141a43a30_32 s_140001550_32
#define s_141a43a30_33 s_140003a10_33
#define s_141a43a30_34 s_140003fc0_33

#define FD_SLOTS_class_1464853d0 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_1464853d0_vtbl { FD_SLOTS_class_1464853d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464853d0_vtbl) == 48, "");
#define FD_FIELDS_class_1464853d0 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[72]; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4];
struct class_1464853d0 { union { struct class_1464853d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464853d0 
#ifdef __cplusplus
struct class_1464853d0 * ctor(); struct class_1464853d0 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464853d0) == 112, "");

struct class_146479940;

extern const uint8_t g_146479940[];


#ifdef __cplusplus
}
#endif
