#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14378ef60_32 s_140001550_32
#define s_14378ef60_33 s_140003a10_33
#define s_14378ef60_34 s_140003fc0_33

#define FD_SLOTS_class_14650e520 FD_SLOTS_class_14650a740
struct class_14650e520_vtbl { FD_SLOTS_class_14650e520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650e520_vtbl) == 80, "");
#define FD_FIELDS_class_14650e520 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_14650e520 { union { struct class_14650e520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650e520 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650e520) == 24, "");

struct class_14650e520;

extern const uint8_t g_14650e520[];

struct class_14650e520 *sub_14378ef60(void);

#ifdef __cplusplus
}
#endif
