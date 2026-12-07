#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_146641df8 FD_SLOTS_class_146641dc8
struct class_146641df8_vtbl { FD_SLOTS_class_146641df8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641df8_vtbl) == 16, "");
#define FD_SLOTS_class_146641e08 FD_SLOTS_class_146641df8
struct class_146641e08_vtbl { FD_SLOTS_class_146641e08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641e08_vtbl) == 16, "");
#define FD_FIELDS_class_146641df8 FD_FIELDS_class_146641dc8 \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_146641df8 { union { struct class_146641df8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641df8 
#ifdef __cplusplus
struct class_146641df8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641df8) == 88, "");
#define FD_FIELDS_class_146641e08 FD_FIELDS_class_146641df8 \
    uint64_t f0x58_64;
struct class_146641e08 { union { struct class_146641e08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641e08 
#ifdef __cplusplus
struct class_146641e08 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641e08) == 96, "");

struct class_146641e08;

extern const uint8_t g_146641e08[];

struct class_146641e08 *sub_144615890(void);
void sub_1446158c0(uint64_t a1, struct class_146641e08 *a2);

#ifdef __cplusplus
}
#endif
