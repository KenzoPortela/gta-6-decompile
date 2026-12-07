#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143791920_32 s_140001550_32
#define s_143791920_33 s_140003a10_33
#define s_143791920_34 s_140003fc0_33
#define s_1437919a0_32 s_140001550_32
#define s_1437919a0_33 s_140003a10_33
#define s_1437919a0_34 s_140003fc0_33

#define FD_SLOTS_class_14650dbc0 FD_SLOTS_class_14650a740
struct class_14650dbc0_vtbl { FD_SLOTS_class_14650dbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650dbc0_vtbl) == 80, "");
#define FD_FIELDS_class_14650dbc0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14650dbc0 { union { struct class_14650dbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650dbc0 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650dbc0) == 24, "");

struct class_14650dbc0;

extern const uint8_t g_14650dbc0[];

struct class_14650dbc0 *sub_143791920(void);
void sub_1437919a0(uint64_t a1, struct class_14650dbc0 *a2);

#ifdef __cplusplus
}
#endif
